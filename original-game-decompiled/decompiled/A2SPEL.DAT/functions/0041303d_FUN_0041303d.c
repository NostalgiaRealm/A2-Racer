
/* ==== FUN_0041303d @ 0041303d ==== 
 * signature: undefined __watcall FUN_0041303d(undefined4 param_1, int param_2)
 * body: 0041303d-0041307c;00413080-0041315f
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 0041307d-0041307f
 */

void __watcall FUN_0041303d(int param_1,int param_2)

{
  longlong *__return_storage_ptr__;
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  byte *in_ECX;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  
  uVar7 = 0;
  puVar1 = (undefined4 *)FUN_004051fe(s_active_cpp_00446834,0x55);
  iVar10 = 0;
  iVar9 = 0;
  __return_storage_ptr__ = (longlong *)*puVar1;
  if (DAT_00475ad4 == 0) {
                    /* WARNING: Subroutine does not return */
    fatal_exit(__return_storage_ptr__,0,uVar7,in_ECX);
  }
  iVar5 = 0;
  iVar8 = 0;
  iVar2 = 0;
  do {
    *(int *)(DAT_00475ac0 + iVar2) = iVar5;
    iVar10 = iVar10 + 1;
    iVar9 = iVar9 + 1;
    iVar2 = iVar2 + 4;
    *(int *)(iVar8 + DAT_00475ac4) = iVar5;
    iVar5 = iVar5 + 1;
    iVar8 = iVar8 + 4;
  } while (iVar5 < 6);
  iVar2 = iVar5 * 0x100;
  iVar8 = iVar10 * 4;
  do {
    if (DAT_00475ad0 <= iVar5) {
      DAT_00475ac8 = iVar10;
      DAT_00475acc = iVar9;
      return;
    }
    if (*(int *)(DAT_00473008 + iVar2 + 0xe8) != 0) {
      piVar3 = (int *)FUN_004051fe(s_active_cpp_00446893,0x67);
      uVar7 = *piVar3 - (int)__return_storage_ptr__;
      uVar6 = (int)uVar7 >> 0x1f;
      iVar4 = (uVar7 ^ uVar6) - uVar6;
      if (iVar4 < param_1) {
        *(int *)(DAT_00475ac0 + iVar8) = iVar5;
        iVar10 = iVar10 + 1;
        iVar8 = iVar8 + 4;
      }
      else if (param_2 <= iVar4) goto LAB_00413133;
      *(int *)(iVar9 * 4 + DAT_00475ac4) = iVar5;
      iVar9 = iVar9 + 1;
    }
LAB_00413133:
    iVar2 = iVar2 + 0x100;
    iVar5 = iVar5 + 1;
  } while( true );
}


