# vscpl1drv-zanthic

A VSCP Level I driver, a *CANAL driver*, for the Zanthic CAN-4-USB adapter (an
MCP2515 based USB adapter with a Cypress EZ-USB chip). The VSCP daemon, VSCP
Works and other [CANAL](https://grodansparadis.github.io/vscp-doc-canal) hosts can use the adapter with it.

* Windows only. The driver is `vscpl1_zanthicdrv.dll`.
* The adapter's EZ-USB device driver must be installed; the driver opens
  the first adapter (`Ezusb-0`).
* Classic CAN, 10 kbit/s to 1 Mbit/s.

## Files

| File | What it is |
| :--- | :--------- |
| `windows/zanthicdrv.cpp` | The exported CANAL functions. |
| `common/zanthicobj.cpp` | The driver object: talks to the adapter through the EZ-USB driver. |


Copyright (C) 2000-2026 Ake Hedman, Grodans Paradis AB. MIT license.
