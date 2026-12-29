
module basic_gates(
    output y1, y2, y3, y4, y5,
    input a, b
);

    assign y1 = ~a;
    assign y2 = a & b;
    assign y3 = a | b;
    assign y4 = a ^ b;
    assign y5 = ~(a ^ b);

endmodule


module tb_basic_gates();

    reg a, b;
    wire y1, y2, y3, y4, y5;

    basic_gates uut(y1, y2, y3, y4, y5, a, b);

    initial begin
        $dumpfile("basic_gates.vcd");
        $dumpvars(0, tb_basic_gates);

        $display("a\tb\tnot\tand\tor\txor\txnor");
        $monitor("%b\t%b\t%b\t%b\t%b\t%b\t%b",
                 a, b, y1, y2, y3, y4, y5);

        a = 0; b = 0; #5;
        a = 0; b = 1; #5;
        a = 1; b = 0; #5;
        a = 1; b = 1; #5;

        $finish;
    end

endmodule
