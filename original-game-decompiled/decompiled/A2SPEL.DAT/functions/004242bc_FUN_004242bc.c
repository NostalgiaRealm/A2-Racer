
/* ==== FUN_004242bc @ 004242bc ==== 
 * signature: int __watcall FUN_004242bc(undefined4 param_1, undefined4 param_2)
 * body: 004242bc-0042430c;00424310-0042438a
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 0042430d-0042430f
 */

int __watcall FUN_004242bc(undefined8 *param_1,undefined4 param_2)

{
  longlong *__return_storage_ptr__;
  byte *pbVar1;
  HLOCAL pvVar2;
  int iVar3;
  byte *pbVar4;
  byte *extraout_ECX;
  int iVar5;
  int in_EBX;
  byte *pbVar6;
  int iVar7;
  
  pbVar1 = (byte *)FUN_004241c8(param_1,param_2,in_EBX);
  pvVar2 = LocalAlloc(0x40,(int)param_1 << 2);
  __return_storage_ptr__ = DAT_00476788;
  *(HLOCAL *)((int)pbVar1 * 9 + 4U + (int)DAT_00476788) = pvVar2;
  if (pvVar2 == (HLOCAL)0x0) {
                    /* WARNING: Subroutine does not return */
    fatal_exit(__return_storage_ptr__,0,(int)pbVar1 * 9,extraout_ECX);
  }
  pbVar6 = pbVar1;
  debugmsg(__return_storage_ptr__,pvVar2,pbVar1);
  pbVar6 = (byte *)((int)pbVar6 * 9);
  iVar5 = (int)param_1 << 2;
  for (iVar7 = 0; iVar7 < iVar5; iVar7 = iVar7 + 4) {
    iVar3 = FUN_0042bfee(param_2,in_EBX);
    *(int *)(iVar7 + *(int *)((byte *)((int)DAT_00476788 + (int)pbVar6) + 4)) = iVar3;
  }
  *(undefined8 **)((int)DAT_00476788 + (int)pbVar6) = param_1;
  pbVar4 = (byte *)((int)DAT_00476788 + (int)pbVar6);
  pbVar4[8] = 1;
  debugmsg(pbVar4,param_1,pbVar6);
  return (int)pbVar1;
}


