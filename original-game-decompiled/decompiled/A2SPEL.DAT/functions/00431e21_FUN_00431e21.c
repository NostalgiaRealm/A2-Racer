
/* ==== FUN_00431e21 @ 00431e21 ==== 
 * signature: undefined __watcall FUN_00431e21(char * param_1, uint param_2)
 * body: 00431e21-00431e23
 */

void __watcall FUN_00431e21(char *param_1,uint param_2)

{
  int iVar1;
  byte bVar2;
  HWND pHVar4;
  longlong *__return_storage_ptr__;
  char *in_ECX;
  byte *pbVar5;
  byte *extraout_ECX;
  undefined4 extraout_EDX;
  int in_EBX;
  int iVar6;
  BOOL bEnable;
  uint uVar3;
  
  bVar2 = (byte)param_1;
  uVar3 = CONCAT31((int3)(CONCAT22((short)((uint)param_1 >> 0x10),CONCAT11(bVar2 / 0x1e,bVar2)) >> 8
                         ),bVar2 % 0x1e);
  *in_ECX = *in_ECX + bVar2 / 0x1e;
  *in_ECX = *in_ECX + (char)((uint)(in_EBX + 2) >> 8);
  pbVar5 = (byte *)CONCAT31((int3)((uint)in_ECX >> 8),(char)in_ECX * '\x02');
  *(char *)(in_EBX + 0x55) = *(char *)(in_EBX + 0x55) + (char)param_2;
  if (((*(int *)(DAT_00481024 + 0x18 + uVar3 * 0x1c) == 0) || ((int)param_1 < 0)) ||
     (DAT_00481020 < (int)uVar3)) {
                    /* WARNING: Subroutine does not return */
    fatal_exit((longlong *)(uVar3 * 7),param_2,uVar3,pbVar5);
  }
  if (DAT_00481024 == 0) {
                    /* WARNING: Subroutine does not return */
    fatal_exit((longlong *)(uVar3 * 7),param_2,uVar3,pbVar5);
  }
  iVar6 = uVar3 * 0x1c;
  *(undefined4 *)(iVar6 + 0x14 + DAT_00481024) = *(undefined4 *)(iVar6 + 0x10 + DAT_00481024);
  *(uint *)(iVar6 + 0x10 + DAT_00481024) = param_2;
  iVar1 = DAT_00481024;
  switch(param_2) {
  case 1:
    pHVar4 = GetFocus();
    if (pHVar4 != *(HWND *)(iVar1 + 0x18 + iVar6)) {
      __return_storage_ptr__ = (longlong *)(DAT_00481024 + iVar6);
      if ((int)__return_storage_ptr__[1] == 4) {
                    /* WARNING: Subroutine does not return */
        fatal_exit(__return_storage_ptr__,extraout_EDX,uVar3,extraout_ECX);
      }
      SetFocus(*(HWND *)(__return_storage_ptr__ + 3));
      return;
    }
    break;
  case 2:
    bEnable = 0;
    pHVar4 = *(HWND *)(iVar6 + 0x18 + DAT_00481024);
    goto LAB_00431f2d;
  case 3:
    bEnable = 1;
    pHVar4 = *(HWND *)(iVar6 + 0x18 + DAT_00481024);
LAB_00431f2d:
    EnableWindow(pHVar4,bEnable);
    return;
  case 4:
    DAT_00459ba4 = uVar3;
  }
  return;
}


