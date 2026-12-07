
const uint8_t pinSubir = PB1;
const uint8_t pinBajar = PB3;

const uint8_t releSubir = PB0;
const uint8_t releBajar = PB2;

const unsigned long TIEMPO_PULSO_CORTO = 1500;
const unsigned long DURACION_AUTO = 5000;

bool autoDownActivo = false;
bool autoUpActivo = false;

unsigned long tiempoInicioAutoDown = 0;
unsigned long tiempoInicioAutoUp = 0;

unsigned long ultimoClickSubir = 0;
unsigned long ultimoClickBajar = 0;

uint8_t contadorClickSubir = 0;
uint8_t contadorClickBajar = 0;

bool bajandoAnterior = false;
bool subiendoAnterior = false;

void setup() {

  // Entradas provenientes del 74HC14
  pinMode(pinSubir, INPUT);
  pinMode(pinBajar, INPUT);

  // Salidas hacia los drivers de relevadores
  pinMode(releSubir, OUTPUT);
  pinMode(releBajar, OUTPUT);

  digitalWrite(releSubir, LOW);
  digitalWrite(releBajar, LOW);
}

void loop() {

  // El 74HC14 entrega HIGH cuando se presiona
  bool subirPresionado = (digitalRead(pinSubir) == HIGH);
  bool bajarPresionado = (digitalRead(pinBajar) == HIGH);

  unsigned long ahora = millis();

  // ---------- AUTO-DOWN ----------
  if (autoDownActivo) {

    if (ahora - tiempoInicioAutoDown >= DURACION_AUTO ||
        subirPresionado || bajarPresionado) {

      autoDownActivo = false;
      digitalWrite(releBajar, LOW);

    } else {

      digitalWrite(releBajar, HIGH);
    }

    goto actualizar;
  }

  // ---------- AUTO-UP ----------
  if (autoUpActivo) {

    if (ahora - tiempoInicioAutoUp >= DURACION_AUTO ||
        bajarPresionado || subirPresionado) {

      autoUpActivo = false;
      digitalWrite(releSubir, LOW);

    } else {

      digitalWrite(releSubir, HIGH);
    }

    goto actualizar;
  }

  // ---------- FLANCOS BAJAR ----------
  if (!bajarPresionado && bajandoAnterior) {

    if (ahora - ultimoClickBajar < TIEMPO_PULSO_CORTO) {
      contadorClickBajar++;
    } else {
      contadorClickBajar = 1;
    }

    ultimoClickBajar = ahora;

    if (contadorClickBajar == 2) {

      autoDownActivo = true;
      tiempoInicioAutoDown = ahora;
      contadorClickBajar = 0;
    }
  }

  // ---------- FLANCOS SUBIR ----------
  if (!subirPresionado && subiendoAnterior) {

    if (ahora - ultimoClickSubir < TIEMPO_PULSO_CORTO) {
      contadorClickSubir++;
    } else {
      contadorClickSubir = 1;
    }

    ultimoClickSubir = ahora;

    if (contadorClickSubir == 2) {

      autoUpActivo = true;
      tiempoInicioAutoUp = ahora;
      contadorClickSubir = 0;
    }
  }

  // ---------- MODO MANUAL ----------
  if (bajarPresionado) {

    digitalWrite(releBajar, HIGH);
    digitalWrite(releSubir, LOW);

  } else if (subirPresionado) {

    digitalWrite(releSubir, HIGH);
    digitalWrite(releBajar, LOW);

  } else {

    digitalWrite(releSubir, LOW);
    digitalWrite(releBajar, LOW);
  }

actualizar:

  bajandoAnterior = bajarPresionado;
  subiendoAnterior = subirPresionado;

  delay(10);
}
