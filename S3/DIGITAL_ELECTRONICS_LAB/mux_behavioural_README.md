# 4:1 Multiplexer Using Behavioural Modelling

## Aim
To design and simulate a 4:1 Multiplexer using Verilog HDL with behavioural modelling.

## Description
A 4:1 Multiplexer is a combinational circuit that selects one of four input signals and forwards it to a single output based on two select lines.

The circuit uses a `case` statement inside an `always @(*)` block to select the appropriate input.

## Inputs and Output
- **Data inputs:** d[3:0]
- **Select lines:** Select[1:0]
- **Output:** Y

## Truth Table

| Select | Output |
|---|---|
| 00 | d[0] |
| 01 | d[1] |
| 10 | d[2] |
| 11 | d[3] |

## Simulation
- **Tool:** EDA Playground
- **Simulator:** Icarus Verilog
- **Modelling:** Behavioural Modelling

## Simulation Output

```text
Time    D       Select  Y
0       0001    00      1
5       0001    01      0
10      0001    10      0
15      0001    11      0
```

## Conclusion
The 4:1 Multiplexer was successfully designed and simulated using Verilog HDL. The simulation results verified that the output correctly follows the selected input.
