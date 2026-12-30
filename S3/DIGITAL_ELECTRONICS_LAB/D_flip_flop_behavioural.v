
module dff_behavioural(output reg q, input d, input clock);

    always @(posedge clock) begin
        q <= d;
    end

endmodule


module tb_dff_behavioural;

    reg clock;
    reg d;
    wire q;

    dff_behavioural uut (
        .q(q),
        .d(d),
        .clock(clock)
    );

    initial begin
        clock = 0;
        forever #5 clock = ~clock;
    end

    initial begin
        $dumpfile("dff_behavioural.vcd");
        $dumpvars(0, tb_dff_behavioural);

        $display("Time\tClock\tD\tQ");
        $monitor("%t\t%b\t%b\t%b", $time, clock, d, q);

        d = 0;

        #3  d = 1;
        #10 d = 0;
        #10 d = 1;
        #10 d = 0;
        #10 d = 1;
        #10;

        $finish;
    end

endmodule
