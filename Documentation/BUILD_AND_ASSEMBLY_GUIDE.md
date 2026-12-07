# Build and Assembly Guide

## License and Commercial Use

You may make and sell products based on this project, subject to the license that applies to each part of it. The hardware design is licensed under the **CERN Open Hardware Licence Version 2 – Strongly Reciprocal (CERN-OHL-S-2.0)**, not the GPL. If you distribute modified hardware designs or products based on them, the license requires you to retain applicable notices, identify your changes, and make the corresponding modified source available under the same license, as specified by the license terms. The firmware has a separate **GNU General Public License Version 3 (GPL-3.0)** license. Read the license files in the `Hardware` and `Firmware` folders before distributing designs, firmware, or products.

## Project Overview

This project is an electronic power-window controller for the 1996–2000 Honda Civic EK two-door. It is designed to convert manual windows to an OEM-style electric system, using Honda-style switches, an ATtiny85 microcontroller, and relays to control the window motors.

## 1. Order the PCB

1. Read the [PCB fabrication how-to](../Hardware/How%20tos/How%20to%20make%20the%20PCB), which lists PCBWay and JLCPCB as example manufacturers. You may use another PCB manufacturer.
2. Open `Hardware/Gerbers/PWDV2_gerbers` and create a ZIP archive containing the complete set of manufacturing files. Use the Gerber and drill files listed in the folder's read-me file; do not send only one layer.
3. Upload the ZIP archive to the manufacturer, review its fabrication preview and order settings, and place the order.

## 2. Get the Components

Use the [Bill of Materials (PDF)](../Hardware/BOM/Bill%20Of%20Materials%20power%20windows%20driver%20V2.pdf) or [Bill of Materials (CSV)](../Hardware/BOM/Bill%20Of%20Materials%20power%20windows%20driver%20V2.csv) to identify the components and quantities. The listed prices are in **Mexican pesos (MXN)**; check current prices, availability, and currency with suppliers before purchasing.

## 3. Solder the PCB

Use the [Soldering the PCB folder](../Hardware/Soldering%20the%20PCB/README.md) for the step-by-step soldering instructions. Those instructions will be added as they are prepared. Check component values and orientation against the schematic and BOM.

## 4. Program the ATtiny85

Follow the [ATtiny85 programming instructions](../Firmware/ATtiny85/How%20to%20program%20ATTY85) before installing the controller in the vehicle.

## 5. Install the PCB in the Enclosure

Follow the enclosure instructions for fitting the PCB into the case and drilling the case for the cable glands. The [heat-set brass threaded inserts guide](../Hardware/How%20tos/How%20to%20install%20inserts.md) explains how to install the brass inserts used for mounting. Check that the board, fasteners, and cable glands fit before final assembly.

## Safety

This is an automotive electrical project. Verify wiring, polarity, fuse protection, and component ratings before connecting it to vehicle power. The project is provided as-is; review the applicable license disclaimers and use it at your own risk.
