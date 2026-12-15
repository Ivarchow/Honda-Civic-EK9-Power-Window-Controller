# Build and Assembly Guide

## License and Commercial Use

You may make and sell products based on this project, subject to the license that applies to each part of it. The hardware design is licensed under the **CERN Open Hardware Licence Version 2 – Strongly Reciprocal (CERN-OHL-S-2.0)**, not the GPL. If you distribute modified hardware designs or products based on them, the license requires you to retain applicable notices, identify your changes, and make the corresponding modified source available under the same license, as specified by the license terms. The firmware has a separate **GNU General Public License Version 3 (GPL-3.0)** license. Read the license files in the `Hardware` and `Firmware` folders before distributing designs, firmware, or products.

## Project Overview

This project is an electronic power-window controller for the 1996–2000 Honda Civic EK two-door. It is designed to convert manual windows to an OEM-style electric system, using Honda-style switches, an ATtiny85 microcontroller, and relays to control the window motors.

## 1. Order the PCB

The manufacturing files are located in `Hardware/Gerbers/PWDV2_gerbers`. The folder contains the complete PCB production set, including the Gerber copper layers, solder mask, silkscreen, assembly, slot, and plated drill files.

1. Open `Hardware/Gerbers/PWDV2_gerbers`.
2. Create a ZIP archive containing every file in the folder, or at least all Gerber and drill files listed in `power windows driver V2 - CADCAM READ-ME.TXT`.
3. Upload the complete ZIP file to a PCB manufacturer such as PCBWay or JLCPCB. You may use any preferred manufacturer.
4. Review the fabrication preview carefully. Confirm the board size, number of copper layers, thickness, finish, drill holes, and silkscreen before ordering.
5. Place the order and wait for the PCB delivery.

Example PCB photographs are available in `Step by step PCB build/1-PCB.jpg`.

## 2. Get the Components

Use `Hardware/BOM/Bill Of Materials power windows driver V2.pdf` to obtain the component list and required quantities. Check the values printed on resistors and other components and verify every part against the schematic before soldering.

The BOM prices are listed in Mexican pesos (MXN). Availability and prices may change, so confirm the current cost and specifications with the selected supplier. The component layout used during assembly is shown in `Step by step PCB build/2-components.jpg`.

## 3. Solder the PCB

1. Inspect the PCB for defects, missing copper, or damaged drill holes.
2. Solder the low-profile and smallest components first, such as resistors, diodes, capacitors, connectors, and the 74HC14.
3. Verify the polarity of polarized components, including electrolytic capacitors and diodes.
4. Match transistor pinout, relay pinout, and integrated-circuit orientation against the schematic and PCB silkscreen.
5. Solder one side of a component first, verify alignment, and then solder the remaining leads.
6. Remove excess solder and flux residue with the appropriate cleaning method.
7. Inspect every joint visually. The joint should be smooth and shiny, and there should be no solder bridges between adjacent pads.

Use `Hardware/Schematic/power windows driver V2 - FRAME.pdsprj` or `Hardware/Schematic/power windows driver V2.pdsprj` to check pin connections. The `Hardware/Soldering the PCB/README.md` folder is reserved for additional soldering instructions.

![Soldered PCB component example](../Step%20by%20step%20PCB%20build/2-components.jpg)

## 4. Trim the PCB Corners

Trim the PCB corners exactly as shown in `Step by step PCB build/3-edges.jpg`. Deburr the cut edges and confirm that the board fits inside the enclosure before continuing.

Do not remove copper traces or mounting holes. Wear eye protection and use a suitable file, rotary tool, or cutting tool for the plastic or board edge.

## 5. Program the ATtiny85

Before installing the PCB in the vehicle, program the ATtiny85 using the complete [ATTiny85 programming instructions](../Firmware/ATtiny85/How%20to%20program%20ATTY85).

1. Install Arduino IDE and the ATTinyCore board package.
2. Add the ATTinyCore package URL if it is not available in Boards Manager:

   `http://drazzy.com/package_drazzy.com_index.json`

3. Connect an Arduino UNO to the ATtiny85 as an ISP programmer.
4. Select **ATTinyCore → ATtiny25/45/85** as the board.
5. Set the chip to **ATtiny85**, the clock to **8 MHz (Internal)**, and the programmer to **Arduino as ISP**.
6. Select **Burn Bootloader** to set the ATtiny85 fuses.
7. Open `Firmware/ATtiny85/Power_Window_Auto.ino`.
8. Select **Upload Using Programmer** to write the firmware.

The Arduino UNO ISP setup is shown in `Step by step PCB build/4-arduino.jpg` and `Step by step PCB build/5-arudinoISP.png`. The ATTinyCore installation and IDE settings are illustrated in `Step by step PCB build/6-attinylibrary.png`, `Step by step PCB build/7-arduinoidesetup.png`, and `Step by step PCB build/8-compileandupload.png`.

The expected fuse values are:

| Fuse | Value |
|---|---|
| Extended | `0xFF` |
| High | `0xD7` |
| Low | `0xE2` |

Do not use the normal Upload button: **Upload Using Programmer** is required in this setup.

After programming, disconnect the programming wiring before installing the ATtiny85 on the controller PCB.

## 6. Install the Integrated Circuits

Install the 74HC14 and ATtiny85 in their intended PCB locations. Check the silkscreen and the notch or dot marking the pin-1 end. Verify that every pin is aligned with the socket or through-hole before applying solder.

Use `Step by step PCB build/9-placeICs.jpg` as reference. If sockets are included in the BOM, solder the sockets first and insert the ICs only after soldering. Use an IC puller or anti-static precautions if required.

## 7. Install the Heat-Set Brass Inserts

Install the heat-set brass threaded inserts in the enclosure using the enclosure guide and the insert set specified in the BOM.

Use a 60 W soldering iron or a temperature-controlled insert tool and the correct M2–M8 tip. Heat the insert, position it vertically over the mounting hole, and press it slowly until it seats flush with the plastic.

Follow the [heat-set brass threaded inserts guide](../Hardware/How%20tos/How%20to%20install%20inserts.md) and use `Step by step PCB build/10-inserts.jpg` as a visual reference.

Allow the plastic to cool before tightening screws. Check that the PCB does not touch the enclosure and that cable glands do not interfere with component leads or connectors.

## 8. Trim the Female Faston Terminals

The supplied female Faston terminals may be too wide for the enclosure specified in the BOM.

Trim only the excess tab or flange that prevents the terminals from fitting, following `Step by step PCB build/11-femalefaston.jpg`. Do not weaken the crimp area or reduce the metal contact surface.

Crimp and inspect every terminal after trimming. Confirm that the connector fits firmly and cannot pull loose during operation.

## 9. Bench-Test the Controller

Perform bench testing before the PCB is connected to the vehicle. Disconnect the negative battery terminal before making or changing automotive connections.

### 9.1. Positive and Ground Test

1. Review `Testing/1-positive.jpg` and `Testing/2-ground.jpg`.
2. Connect the controller ground to a known vehicle ground or suitable negative supply terminal.
3. Connect a fused 12 V source to the positive terminal.
4. Check for heating, smoke, reversed components, or unusual smells.
5. Measure the supply voltage and confirm that all relay and logic sections receive the intended voltage.

Do not exceed the board's intended voltage. If a fuse opens or a component becomes hot, remove power immediately and inspect the wiring.

### 9.2. Master Switch Test

Use `Testing/4-MasterConnector.jpg`, `Testing/5-MasterAndPCB.jpg`, and `Images/Master switch.png` as references.

1. Connect the master-switch harness to the PCB according to the OEM circuit and the master-switch diagram.
2. Verify that the switch ground and supply inputs are correct.
3. Operate the switch in both directions.
4. Confirm that only the intended relay activates.
5. Disconnect power before reversing or correcting any pin.

### 9.3. Passenger Switch Test

Use `Testing/9-PassengersSwitch.jpg`, `Testing/7-PassengersMotor.jpg`, and `Images/Passengers switch.png` as references.

1. Connect the passenger switch harness to the designated PCB input.
2. Hold the passenger switch in the up position and verify the up relay.
3. Hold it in the down position and verify the down relay.
4. Release the switch and confirm that both relays turn off.

### 9.4. Motor Test

Use `Testing/6-motors.jpg`, `Testing/7-PassengersMotor.jpg`, and `Testing/8-DriversMotor.jpg`.

1. Connect one power-window motor to a fused bench supply or the assembled controller.
2. Confirm motor polarity and relay output before operation.
3. Pulse the correct switch briefly and verify that the motor rotates in the requested direction.
4. Swap the motor leads only if the observed direction is opposite and the rest of the circuit has been verified.
5. Repeat the test for the second motor.

Keep the motor mechanically constrained during testing. Stop if the motor stalls, overheats, or does not stop as expected.

## 10. Vehicle Connection and Wiring

Use `Testing/3-grounds.jpg`, `Images/OEM circuit diagram.png`, `Images/Master switch.png`, and `Images/Passengers switch.png` before connecting the controller to the car.

1. Disconnect the negative battery terminal.
2. Remove or isolate the original window-switch wiring only as required for the new installation.
3. Connect the vehicle positive supply to the controller through the fuse specified in the BOM.
4. Connect the controller ground to the OEM ground point shown in the diagram.
5. Connect the master switch, passenger switch, and both motor outputs to their matching PCB terminals.
6. Compare every connection with the schematic and pin labels. Do not rely only on wire color.
7. Secure wires away from moving parts, hinges, sharp edges, and door pinch points.
8. Reconnect the battery and test with the door open before completing final assembly.

## 11. Final Operation Test

1. Press and hold each switch and confirm the manual up/down operation.
2. Release the switch and verify that the motor stops.
3. Press one direction twice within 1.5 seconds to activate automatic mode.
4. Confirm that automatic mode runs for a maximum of approximately five seconds.
5. Press or operate the opposite switch to stop automatic motion.
6. Test both master and passenger switch locations.
7. Verify that the two motor relays cannot remain energized together.
8. Secure the PCB and enclosure, route the wiring, and reinstall interior panels.

## Safety

This is an automotive electrical project. Verify wiring, polarity, fuse protection, and component ratings before connecting it to vehicle power. The project is provided as-is; review the applicable license disclaimers and use it at your own risk.
