
/* ==== mm_open_screen @ 00404610 ==== 
 * signature: undefined __watcall mm_open_screen(undefined4 param_1)
 * body: 00404610-0040463f
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 00404640-0040465f 00404663-0040466c 0040994a-00409969 0040996d-004099cd
 */

void __watcall mm_open_screen(int param_1)

{
  undefined4 uVar1;
  undefined4 extraout_EDX;
  byte *pbVar2;
  
  if (param_1 == 0) {
    pbVar2 = (byte *)0x19;
  }
  else {
    pbVar2 = (byte *)0x1f;
  }
  uVar1 = load_pcx_file_2(2);
                    /* WARNING: Subroutine does not return */
  debugmsg(uVar1,extraout_EDX,pbVar2);
}


