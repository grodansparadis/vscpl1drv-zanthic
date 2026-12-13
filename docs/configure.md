# Configuration and flags

A host opens a CANAL driver with a **configuration string** and **flags**
(`CanalOpen(const char *pDevice, unsigned long flags)`).

## Configuration string

```
bus-speed
```

| Part | Default | Description |
| :--- | :------ | :---------- |
| `bus-speed` | 125 | CAN bit rate in kbit/s: 10, 20, 100, 125, 250, 500, 800 or 1000. Any other value makes the open fail. |

`CanalSetBaudrate` is not supported; the bit rate is set at open.

## Flags

Not used. Set them to 0.

## Filter and mask

`CanalSetFilter` and `CanalSetMask` select the received frames by id. A frame
is received when

```
((id XOR filter) AND mask) == 0
```

The default mask 0 receives everything.

The filter is applied in the driver. At open the adapter's own filters are
set to receive everything.

## Use it in the VSCP daemon

```json
"drivers": {
  "level1": [
    {
      "enable": true,
      "name": "zanthic",
      "config": "125",
      "flags": 0,
      "translation": 0,
      "path": "C:\\vscp\\drivers\\level1\\vscpl1_zanthicdrv.dll",
      "guid": "FF:FF:FF:FF:FF:FF:FF:F5:00:00:00:00:00:00:00:00"
    }
  ]
}
```
