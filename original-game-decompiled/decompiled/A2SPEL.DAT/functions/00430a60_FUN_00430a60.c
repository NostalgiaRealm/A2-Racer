
/* ==== FUN_00430a60 @ 00430a60 ==== 
 * signature: undefined4 __watcall FUN_00430a60(void)
 * body: 00430a60-00430a8a
 */

undefined4 __watcall FUN_00430a60(void)

{
  undefined2 in_AX;
  ushort in_FPUStatusWord;
  
  do {
  } while ((in_FPUStatusWord & 0x400) != 0);
  return CONCAT22(in_FPUStatusWord,in_AX);
}


