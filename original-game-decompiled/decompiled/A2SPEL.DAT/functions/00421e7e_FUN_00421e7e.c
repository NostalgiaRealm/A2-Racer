
/* ==== FUN_00421e7e @ 00421e7e ==== 
 * signature: undefined4 __watcall FUN_00421e7e(undefined4 param_1, uint param_2)
 * body: 00421e7e-00421eaa;00421eae-00421f66;00421f6a-00421fbc
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 00421eab-00421ead 00421f67-00421f69
 */

undefined4 __watcall FUN_00421e7e(byte *param_1,uint param_2)

{
  uint uVar1;
  uint in_EBX;
  uint uVar2;
  float10 fVar3;
  int local_14;
  
  if (((int)param_1 < 0) || (9 < (int)param_1)) {
                    /* WARNING: Subroutine does not return */
    fatal_exit((longlong *)param_1,param_2,in_EBX,param_1);
  }
  uVar2 = (int)param_1 * 0x2c;
  uVar1 = (&DAT_004765a8)[(int)param_1 * 0xb];
  if (uVar1 != 0) {
    if (uVar1 < 3) {
      fVar3 = __CHP();
      local_14 = (int)ROUND(fVar3);
    }
    else {
      if (4 < uVar1) goto LAB_00421f3e;
      if (*(int *)(&DAT_004765c0 + uVar2) == 1) {
        local_14 = param_2 - *(int *)(&DAT_004765c4 + uVar2);
      }
      else {
        local_14 = (int)(param_2 - *(int *)(&DAT_004765c4 + uVar2)) /
                   *(int *)(&DAT_004765c0 + uVar2);
      }
    }
    if (local_14 < 0) {
      local_14 = 0;
    }
    if (*(int *)(&DAT_004765b0 + (int)param_1 * 0x2c) <= local_14) {
      local_14 = *(int *)(&DAT_004765b0 + (int)param_1 * 0x2c) + -1;
    }
    return *(undefined4 *)(*(int *)(&DAT_004765ac + (int)param_1 * 0x2c) + local_14 * 4);
  }
LAB_00421f3e:
                    /* WARNING: Subroutine does not return */
  fatal_exit((longlong *)((int)param_1 * 0xb),(&DAT_004765a8)[(int)param_1 * 0xb],uVar2,param_1);
}


