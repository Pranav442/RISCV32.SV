module ALUnit(
    input logic [31:0] data_in_a,
    input logic [31:0] data_in_b,
    input logic [6:0] ctrl,
    output logic [31:0] result,
    output logic zero_flag
);
    always_comb begin
        case (opcode)
            itemExpression0 : statementOrNull0;
            itemExpression1 : statementOrNull1;
            default : statementOrNull2;
        endcase
        
    end
    
endmodule
