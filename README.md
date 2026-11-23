# Honda-Civic-EK9-Power-Window-Controller

An open-source electronic power window controller designed for the **1996–2000 Honda Civic EK (2-door)**.

This project aims to develop a custom electronic control board that enables the conversion of manual windows to an OEM-style electric power window system, integrating Honda OEM switches with a microcontroller-based control system.

The design focuses on reliability, modularity, and compatibility with the original vehicle electrical system.

## Project Overview

The controller uses an ATtiny85 microcontroller to process switch inputs and operate automotive relays responsible for controlling the power window motors.

The PCB is designed to interface with OEM-style Honda power window switches while providing additional control logic for automatic window operation.

## Features

- Driver and passenger power window control.
- Compatibility with OEM-style Honda power window switches.
- ATtiny85-based control logic.
- Relay-based motor direction control.
- Automatic window operation using double-click activation.
- 74HC14 Schmitt-trigger input conditioning and switch debouncing.
- Transistor-based relay drivers.
- Flyback diode protection for relay coils.
- Custom PCB designed using Proteus.

## Hardware

| Component | Function |
|---|---|
| ATtiny85 | Main microcontroller |
| 74HC14 | Input signal conditioning and debouncing |
| 2N2222 / 2N2222A | Relay coil drivers |
| Automotive relays | Power window motor control |
| Flyback diodes | Relay coil transient suppression |

## Repository Structure

```text
Honda-Civic-EK-Power-Window-Controller/
│
├── Hardware/
│   ├── Schematic/
│   ├── PCB/
│   ├── BOM/
│   └── LICENSE
│
├── Firmware/
│   ├── ATtiny85/
│   └── LICENSE
│
├── Documentation/
│
├── Images/
│
└── README.md
```

## Development Tools

- **Proteus Design Suite** – Electronic schematic capture and PCB design.
- **Visual Studio Code** – Firmware development and project documentation.
- **Git** – Version control and source code management.

## Project Status

**Work in Progress**

The project is currently under development. Hardware design, PCB layout, firmware implementation, and testing are being carried out progressively.

Documentation and design files will be updated as development advances.

## Licensing

This project uses different open-source licenses depending on the type of content:

- **Hardware designs** (schematics, PCB layouts, and manufacturing files): CERN Open Hardware Licence Version 2 – Strongly Reciprocal (CERN-OHL-S-2.0).
- **Firmware** (ATtiny85 source code): GNU General Public License Version 3 (GPL-3.0).
- **Documentation**: Creative Commons Attribution 4.0 International (CC BY 4.0), where applicable.

Please refer to the corresponding license files in each directory for the applicable terms.

## Disclaimer

This project is intended for educational, experimental, and DIY automotive applications.

The installation and use of this controller require proper electrical protection, wiring, fuse selection, relay ratings, and mechanical safety considerations.

The author assumes no responsibility for damage, injury, or losses resulting from the use or installation of this project.

**Use at your own risk.**