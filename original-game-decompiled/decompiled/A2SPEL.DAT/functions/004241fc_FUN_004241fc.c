
/* ==== FUN_004241fc @ 004241fc ==== 
 * signature: int __watcall FUN_004241fc(undefined4 param_1, undefined4 param_2)
 * body: 004241fc-0042424c;00424250-004242bb
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 0042424d-0042424f
 */

int __watcall FUN_004241fc(undefined8 *param_1,undefined4 *param_2)

{
  longlong *__return_storage_ptr__;
  byte *pbVar1;
  HLOCAL pvVar2;
  int iVar3;
  byte *extraout_ECX;
  int *in_EBX;
  int iVar4;
  
  pbVar1 = (byte *)FUN_004241c8(param_1,param_2,in_EBX);
  pvVar2 = LocalAlloc(0x40,(int)param_1 << 2);
  __return_storage_ptr__ = DAT_00476788;
  *(HLOCAL *)((int)pbVar1 * 9 + 4U + (int)DAT_00476788) = pvVar2;
  if (pvVar2 == (HLOCAL)0x0) {
                    /* WARNING: Subroutine does not return */
    fatal_exit(__return_storage_ptr__,0,(int)pbVar1 * 9,extraout_ECX);
  }
  debugmsg(__return_storage_ptr__,pvVar2,pbVar1);
  for (iVar4 = 0; iVar4 < (int)param_1; iVar4 = iVar4 + 1) {
    iVar3 = FUN_0042bfee(*param_2,*in_EBX);
    param_2 = param_2 + 1;
    in_EBX = in_EBX + 1;
    *(int *)(*(int *)((int)DAT_00476788 + (int)pbVar1 * 9 + 4) + iVar4 * 4) = iVar3;
  }
  *(undefined8 **)((int)DAT_00476788 + (int)pbVar1 * 9) = param_1;
  return (int)pbVar1;
}


