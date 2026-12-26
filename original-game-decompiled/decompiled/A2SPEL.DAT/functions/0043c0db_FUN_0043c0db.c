
/* ==== FUN_0043c0db @ 0043c0db ==== 
 * signature: undefined1[10] __watcall FUN_0043c0db(void)
 * body: 0043c0db-0043c0f2
 */

undefined1  [10] __watcall FUN_0043c0db(void)

{
  int in_EAX;
  undefined4 in_ECX;
  uint in_EDX;
  ushort in_BX;
  undefined1 in_ST0 [10];
  unkbyte10 in_ST3;
  undefined1 auStack0000000c [10];
  
  auStack0000000c = in_ST0;
  fdiv_main_routine(in_EAX,in_EDX,in_BX,in_ECX,(uint)in_ST3,(uint)((unkuint10)in_ST3 >> 0x20));
  return auStack0000000c;
}


