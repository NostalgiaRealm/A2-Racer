
/* ==== FUN_00421af0 @ 00421af0 ==== 
 * signature: undefined8 __watcall FUN_00421af0(undefined8 * __return_storage_ptr__, undefined4 param_1, undefined4 param_2)
 * body: 00421af0-00421b1f;00421b23-00421b4a;00421b4e-00421bd2
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 00421b20-00421b22 00421b4b-00421b4d
 */

undefined8 * __watcall
FUN_00421af0(undefined8 *__return_storage_ptr__,undefined4 param_1,uint param_2)

{
  int iVar1;
  longlong *plVar3;
  byte *extraout_ECX;
  byte *extraout_ECX_00;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  int extraout_EDX_01;
  float10 fVar4;
  float10 fVar5;
  uint local_18;
  int iVar2;
  
  DAT_0047659c = LocalAlloc(0x40,0x1000);
  if (DAT_0047659c == (HLOCAL)0x0) {
                    /* WARNING: Subroutine does not return */
    fatal_exit((longlong *)0x0,extraout_EDX,param_2,extraout_ECX);
  }
  DAT_004765a0 = LocalAlloc(0x40,0x1000);
  if (DAT_004765a0 == (HLOCAL)0x0) {
                    /* WARNING: Subroutine does not return */
    fatal_exit((longlong *)0x0,extraout_EDX_00,param_2,extraout_ECX_00);
  }
  local_18 = 0;
  do {
    fVar4 = (float10)FUN_00430a56();
    fVar5 = (float10)FUN_00430a4c();
    local_18 = local_18 + 1;
    *(float *)(extraout_EDX_01 + (int)DAT_0047659c) = (float)fVar4;
    *(float *)(extraout_EDX_01 + (int)DAT_004765a0) = (float)fVar5;
  } while ((int)local_18 < 0x400);
  DAT_004765a4 = 1;
  iVar2 = 0;
  do {
    iVar1 = iVar2 + 0x2c;
    *(undefined4 *)((int)&DAT_004765a8 + iVar2) = 0xffffffff;
    iVar2 = iVar1;
  } while (iVar1 != 0x1b8);
  plVar3 = FUN_00421ddc((longlong *)0x14,extraout_EDX_01 + 4,local_18);
  return plVar3;
}


