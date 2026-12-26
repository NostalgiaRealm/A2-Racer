
/* ==== FUN_00430bd1 @ 00430bd1 ==== 
 * signature: undefined __watcall FUN_00430bd1(void)
 * body: 00430bd1-00430bd5
 */

void __watcall FUN_00430bd1(void)

{
  undefined2 *in_EAX;
  undefined2 in_FPUControlWord;
  undefined2 in_FPUStatusWord;
  undefined2 in_FPUTagWord;
  undefined2 in_FPULastInstructionOpcode;
  undefined4 in_FPUDataPointer;
  undefined4 in_FPUInstructionPointer;
  unkbyte10 in_ST0;
  unkbyte10 in_ST1;
  unkbyte10 in_ST2;
  unkbyte10 in_ST3;
  unkbyte10 in_ST4;
  unkbyte10 in_ST5;
  unkbyte10 in_ST6;
  unkbyte10 in_ST7;
  
  *in_EAX = in_FPUControlWord;
  in_EAX[2] = in_FPUStatusWord;
  in_EAX[4] = in_FPUTagWord;
  *(undefined4 *)(in_EAX + 10) = in_FPUDataPointer;
  *(undefined4 *)(in_EAX + 6) = in_FPUInstructionPointer;
  in_EAX[9] = in_FPULastInstructionOpcode;
  *(unkbyte10 *)(in_EAX + 0xe) = in_ST0;
  *(unkbyte10 *)(in_EAX + 0x13) = in_ST1;
  *(unkbyte10 *)(in_EAX + 0x18) = in_ST2;
  *(unkbyte10 *)(in_EAX + 0x1d) = in_ST3;
  *(unkbyte10 *)(in_EAX + 0x22) = in_ST4;
  *(unkbyte10 *)(in_EAX + 0x27) = in_ST5;
  *(unkbyte10 *)(in_EAX + 0x2c) = in_ST6;
  *(unkbyte10 *)(in_EAX + 0x31) = in_ST7;
  return;
}


