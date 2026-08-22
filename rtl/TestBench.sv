`timescale 1ns/1ps

module TestBench;
    logic clk = 1'b0;
    logic rst = 1'b1;

    CPU #(.PROGRAM_FILE("program.hex")) dut (
        .clk(clk),
        .rst(rst)
    );

    always #5 clk = ~clk;

    initial begin
        $dumpfile("waveform.vcd");
        $dumpvars(0, TestBench);
        $dumpvars(0, dut.RegisterBank_instance.Registers[1]);
        $dumpvars(0, dut.RegisterBank_instance.Registers[2]);
        $dumpvars(0, dut.RegisterBank_instance.Registers[3]);
        $dumpvars(0, dut.RegisterBank_instance.Registers[4]);
        $dumpvars(0, dut.DataMemory_instance.DataMem[0]);
    end

    initial begin
        repeat (2) @(posedge clk);
        rst = 1'b0;

        repeat (160) @(posedge clk);
        #1;

        if (dut.DataMemory_instance.DataMem[0] !== 32'd89)
            $fatal(1, "Fibonacci failed: memory[0] = %0d, expected 89", dut.DataMemory_instance.DataMem[0]);

        $display("Fibonacci passed: memory[0] = %0d", dut.DataMemory_instance.DataMem[0]);
        $finish;
    end
endmodule
