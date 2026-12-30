# D Flip-Flop Using Behavioural Modelling

## Aim
To design and simulate a positive-edge-triggered D flip-flop using Verilog HDL behavioural modelling.

## Description
A D flip-flop is a sequential logic circuit that stores one bit of data.

In a positive-edge-triggered D flip-flop, the output Q follows the input D only at the rising edge of the clock signal. Between clock edges, the output retains its previous value.

## Verilog Concepts Used
- `always @(posedge clock)` – Executes the block at every rising edge of the clock.
- `reg` – Used for signals assigned inside procedural blocks.
- `<=` – Non-blocking assignment, commonly used in sequential circuits.
- Testbench – Generates clock and input signals to verify the design.

## Simulation Tool
- EDA Playground
- Simulator: Icarus Verilog

## Expected Output

| Time | Clock | D | Q |
|---:|---:|---:|---:|
| 0 | 0 | 0 | x |
| 3 | 0 | 1 | x |
| 5 | 1 | 1 | 1 |
| 13 | 0 | 0 | 1 |
| 15 | 1 | 0 | 0 |
| 25 | 1 | 1 | 1 |
| 35 | 1 | 0 | 0 |
| 45 | 1 | 1 | 1 |

The output changes only at the rising edge of the clock.

## Conclusion
The positive-edge-triggered D flip-flop was successfully designed and simulated using Verilog HDL behavioural modelling.