
/* ==== FUN_00422d33 @ 00422d33 ==== 
 * signature: undefined1[10] __watcall FUN_00422d33(void)
 * body: 00422d33-00422d4a
 */

undefined1  [10] __watcall FUN_00422d33(void)

{
  int in_EAX;
  undefined4 in_ECX;
  uint in_EDX;
  ushort in_BX;
  undefined1 in_ST0 [10];
  unkbyte10 in_ST4;
  undefined1 auStack0000000c [10];
  
  auStack0000000c = in_ST0;
  fdiv_main_routine(in_EAX,in_EDX,in_BX,in_ECX,(uint)in_ST4,(uint)((unkuint10)in_ST4 >> 0x20));
  return auStack0000000c;
}


