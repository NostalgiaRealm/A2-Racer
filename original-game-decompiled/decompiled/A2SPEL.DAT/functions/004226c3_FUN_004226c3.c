
/* ==== FUN_004226c3 @ 004226c3 ==== 
 * signature: undefined __watcall FUN_004226c3(undefined4 param_1, int param_2)
 * body: 004226c3-004226fd;00422701-00422743
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004226fe-00422700
 */

void __watcall FUN_004226c3(byte *param_1,int param_2)

{
  longlong *__return_storage_ptr__;
  uint *puVar1;
  int iVar2;
  uint in_EBX;
  
  __return_storage_ptr__ = (longlong *)(DAT_00476764 + (int)param_1 * 0x14);
  iVar2 = param_2 - *(int *)((int)__return_storage_ptr__ + 4);
  if ((-1 < iVar2) && (iVar2 < (int)*__return_storage_ptr__)) {
    puVar1 = (uint *)(*(int *)(DAT_00476764 + (int)param_1 * 0x14 + 0xc) + iVar2 * 4);
    if ((int)in_EBX < (int)*puVar1) {
      *puVar1 = in_EBX;
    }
    puVar1 = (uint *)(*(int *)((int)param_1 * 0x14 + 0x10 + DAT_00476764) + iVar2 * 4);
    if ((int)*puVar1 < (int)in_EBX) {
      *puVar1 = in_EBX;
    }
    return;
  }
                    /* WARNING: Subroutine does not return */
  fatal_exit(__return_storage_ptr__,iVar2,in_EBX,param_1);
}


