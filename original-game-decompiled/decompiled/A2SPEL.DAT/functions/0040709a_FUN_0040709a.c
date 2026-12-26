
/* ==== FUN_0040709a @ 0040709a ==== 
 * signature: undefined __watcall FUN_0040709a(void)
 * body: 0040709a-004070c5;004070c9-004070de
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004070c6-004070c8
 */

void __watcall FUN_0040709a(void)

{
  longlong *in_EAX;
  uint in_EBX;
  
  if ((-1 < (int)in_EAX) && ((int)in_EAX <= (int)DAT_0047300c)) {
    *(undefined4 *)((int)in_EAX * 0x100 + 0xe8 + DAT_00473008) = 0;
    return;
  }
                    /* WARNING: Subroutine does not return */
  fatal_exit(in_EAX,in_EAX,in_EBX,DAT_0047300c);
}


