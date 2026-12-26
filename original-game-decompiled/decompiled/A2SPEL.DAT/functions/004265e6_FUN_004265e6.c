
/* ==== FUN_004265e6 @ 004265e6 ==== 
 * signature: undefined __watcall FUN_004265e6(undefined4 param_1, uint param_2)
 * body: 004265e6-0042660d;00426611-004267d5
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 0042660e-00426610
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __watcall FUN_004265e6(longlong *param_1,uint param_2)

{
  int iVar1;
  byte *in_ECX;
  int iVar2;
  float10 fVar3;
  float10 fVar4;
  float10 fVar5;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  
  if (DAT_00476ff0 == 0) {
                    /* WARNING: Subroutine does not return */
    fatal_exit(param_1,param_2,(uint)param_1,in_ECX);
  }
  debugmsg(param_1,param_2,(byte *)param_1);
  iVar2 = -2;
  for (local_20 = 0; local_20 < DAT_0047700c; local_20 = local_20 + 1) {
    local_1c = 0;
    while (local_1c < DAT_00477010) {
      if (param_1 == (longlong *)0x0) {
        local_24 = 0.0;
      }
      else {
        fVar3 = (float10)FUN_00430a4c();
        fVar4 = (float10)FUN_00430a56();
        fVar3 = fVar4 * fVar3 * (float10)_DAT_0044fb90;
        fVar4 = (float10)FUN_00430a4c();
        fVar5 = (float10)FUN_00430a56();
        fVar5 = fVar5 * fVar4;
        fVar4 = (float10)FUN_00430a56();
        local_24 = (float)((fVar4 * fVar5 * (float10)_DAT_0044fb7c + fVar3 + (float10)_DAT_0044fba4)
                          * (float10)_DAT_0044fb9c);
      }
      if (local_20 == 0) {
        local_24 = 10.0;
      }
      if (DAT_0047700c + iVar2 <= local_20) {
        local_24 = 10.0;
      }
      if (local_1c == 0) {
        local_24 = 10.0;
      }
      if (DAT_00477010 + iVar2 <= local_1c) {
        local_24 = 10.0;
      }
      iVar1 = *(int *)(DAT_00477004 + (local_1c * DAT_0047700c + local_20) * 4) * 0x21;
      *(float *)(DAT_004767c8 + 4 + iVar1) = *(float *)(DAT_004767c8 + 4 + iVar1) + local_24;
      *(float *)(*(int *)((local_20 + local_1c * DAT_0047700c) * 4 + DAT_00477004) * 0x21 + 0x18 +
                DAT_004767c8) = (float)local_20;
      *(float *)(DAT_004767c8 + 0x1c +
                *(int *)((local_1c * DAT_0047700c + local_20) * 4 + DAT_00477004) * 0x21) =
           (float)local_1c;
      local_1c = local_1c + 1;
    }
  }
  return;
}


