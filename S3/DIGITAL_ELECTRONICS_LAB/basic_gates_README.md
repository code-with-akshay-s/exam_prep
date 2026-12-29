
# Implementation of Basic Logic Gates Using Verilog HDL

## Aim
To implement and simulate basic logic gates (NOT, AND, OR, XOR and XNOR) using Verilog HDL.

## Description
The program implements five basic logic gates using Verilog continuous assignments.

The design module accepts two inputs, `a` and `b`, and produces five outputs:

- **NOT:** Produces the complement of input A.
- **AND:** Produces 1 only when both inputs are 1.
- **OR:** Produces 1 when at least one input is 1.
- **XOR:** Produces 1 when the inputs are different.
- **XNOR:** Produces 1 when the inputs are equal.

A separate testbench applies all four possible input combinations and monitors the outputs.

## Verilog Operators Used

| Logic Gate | Verilog Operator |
|---|---|
| NOT | `~` |
| AND | `&` |
| OR | `\|` |
| XOR | `^` |
| XNOR | `~^` |

## Truth Table

| A | B | NOT A | AND | OR | XOR | XNOR |
|---|---|---|---|---|---|---|
| 0 | 0 | 1 | 0 | 0 | 0 | 1 |
| 0 | 1 | 1 | 0 | 1 | 1 | 0 |
| 1 | 0 | 0 | 0 | 1 | 1 | 0 |
| 1 | 1 | 0 | 1 | 1 | 0 | 1 |

## Simulation Tool
- **Online Simulator:** EDA Playground
- **Simulator:** Icarus Verilog
- **HDL:** Verilog

## Simulation Output

```text
a   b   not and or  xor xnor
0   0   1   0   0   0   1
0   1   1   0   1   1   0
1   0   0   0   1   1   0
1   1   0   1   1   0   1
```

## Conclusion
Thus, the NOT, AND, OR, XOR and XNOR logic gates were successfully implemented and simulated using Verilog HDL. The simulation results matched the expected truth table for all possible input combinations.
