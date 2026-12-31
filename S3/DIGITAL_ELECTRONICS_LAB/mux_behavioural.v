
module mux_behavioural(
    input [3:0] d,
    input [1:0] Select,
    output reg Y
);

    always @(*) begin
        case (Select)
            2'b00: Y = d[0];
            2'b01: Y = d[1];
            2'b10: Y = d[2];
            2'b11: Y = d[3];
            default: Y = 1'b0;
        endcase
    end

endmodule


module tb_mux_behavioural();

    reg [3:0] d;
    reg [1:0] Select;
    wire Y;

    mux_behavioural uut(
        .d(d),
        .Select(Select),
        .Y(Y)
    );

    initial begin
        $dumpfile("mux_behavioural.vcd");
        $dumpvars(0, tb_mux_behavioural);

        $display("Time\tD\tSelect\tY");
        $monitor("%0t\t%b\t%b\t%b", $time, d, Select, Y);

        d = 4'b0001;

        Select = 2'b00; #5;
        Select = 2'b01; #5;
        Select = 2'b10; #5;
        Select = 2'b11; #5;

        $finish;
    end

endmodule
