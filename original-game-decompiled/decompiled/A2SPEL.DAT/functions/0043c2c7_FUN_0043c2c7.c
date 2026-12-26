
/* ==== FUN_0043c2c7 @ 0043c2c7 ==== 
 * signature: undefined1[10] __watcall FUN_0043c2c7(void)
 * body: 0043c2c7-0043c2de
 */

undefined1  [10] __watcall FUN_0043c2c7(void)

{
  int in_EAX;
  undefined4 in_ECX;
  uint in_EDX;
  ushort in_BX;
  undefined1 in_ST0 [10];
  unkbyte10 in_ST6;
  undefined1 auStack0000000c [10];
  
  auStack0000000c = in_ST0;
  fdiv_main_routine(in_EAX,in_EDX,in_BX,in_ECX,(uint)in_ST6,(uint)((unkuint10)in_ST6 >> 0x20));
  return auStack0000000c;
}


