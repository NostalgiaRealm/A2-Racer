
/* ==== __fdiv_chk @ 00422f71 ==== 
 * signature: undefined __watcall __fdiv_chk(void)
 * body: 00422f71-00422f83
 */

void __watcall __fdiv_chk(void)

{
  int in_EAX;
  undefined4 in_ECX;
  uint in_EDX;
  ushort in_BX;
  unkbyte10 in_ST1;
  
  fdiv_main_routine(in_EAX,in_EDX,in_BX,in_ECX,(uint)in_ST1,(uint)((unkuint10)in_ST1 >> 0x20));
  return;
}


