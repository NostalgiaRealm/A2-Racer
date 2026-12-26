
/* ==== win_bprintf @ 0040ac58 ==== 
 * signature: noreturn undefined __watcall win_bprintf(undefined4 param_1, undefined4 param_2)
 * body: 0040ac58-0040acc1
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 0040acc2-0040ad68
 */

void __watcall win_bprintf(undefined4 param_1,undefined4 param_2)

{
  byte *in_stack_0000000c;
  undefined1 auStack_11c [256];
  undefined1 *local_1c;
  
  local_1c = &stack0x00000018;
  _vbprintf_();
  local_1c = (undefined1 *)0x0;
                    /* WARNING: Subroutine does not return */
  debugmsg(auStack_11c,0,in_stack_0000000c);
}


