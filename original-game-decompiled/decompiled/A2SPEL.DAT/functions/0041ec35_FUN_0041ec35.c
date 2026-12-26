
/* ==== FUN_0041ec35 @ 0041ec35 ==== 
 * signature: undefined4 __watcall FUN_0041ec35(undefined4 param_1, undefined4 param_2)
 * body: 0041ec35-0041ec8f;0041ec93-0041ecd1;0041ecd5-0041ed0d;0041ed11-0041ed50
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 0041ec90-0041ec92 0041ecd2-0041ecd4 0041ed0e-0041ed10
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __watcall FUN_0041ec35(byte *param_1,byte *param_2)

{
  undefined4 uVar1;
  int iVar2;
  byte *extraout_ECX;
  byte *extraout_ECX_00;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  undefined4 extraout_EDX_02;
  int iVar3;
  
  if (DAT_00476578 != 0) {
    uVar1 = free_();
    debugmsg(uVar1,extraout_EDX,param_1);
  }
  DAT_00476570 = LocalAlloc(0x40,(int)param_1 * 0x38);
  if (DAT_00476570 == (HLOCAL)0x0) {
                    /* WARNING: Subroutine does not return */
    fatal_exit((longlong *)0x0,extraout_EDX_00,(uint)param_1,extraout_ECX);
  }
  DAT_00476580 = param_2;
  DAT_00476588 = param_1;
  DAT_00476584 = LocalAlloc(0x40,(int)param_1 << 2);
  if (DAT_00476584 == (HLOCAL)0x0) {
                    /* WARNING: Subroutine does not return */
    fatal_exit((longlong *)0x0,extraout_EDX_01,(uint)param_1,DAT_00476580);
  }
  _DAT_00476590 = param_1;
  DAT_0047658c = LocalAlloc(0x40,(int)param_1 << 2);
  if (DAT_0047658c == (HLOCAL)0x0) {
                    /* WARNING: Subroutine does not return */
    fatal_exit((longlong *)0x0,extraout_EDX_02,(uint)param_1,extraout_ECX_00);
  }
  DAT_00476578 = 1;
  DAT_0047657c = 0;
  iVar2 = 0;
  DAT_00476574 = param_1;
  for (iVar3 = 0; iVar3 < (int)DAT_00476574; iVar3 = iVar3 + 1) {
    *(undefined4 *)((int)DAT_00476570 + iVar2 + 0x14) = 0;
    iVar2 = iVar2 + 0x38;
  }
  return 0;
}


