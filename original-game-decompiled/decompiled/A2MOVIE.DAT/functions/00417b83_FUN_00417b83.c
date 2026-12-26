
/* ==== FUN_00417b83 @ 00417b83 ==== 
 * signature: undefined __watcall FUN_00417b83(undefined4 param_1, byte * param_2)
 * body: 00417b83-00417ca7
 */

void __watcall FUN_00417b83(undefined4 param_1,byte *param_2)

{
  int *piVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int in_stack_00000004;
  byte *in_stack_00000008;
  
  bVar2 = *in_stack_00000008;
  iVar7 = DAT_0043f0dc;
  iVar6 = DAT_0043f0d8;
  while (bVar2 != 0) {
    uVar5 = (uint)bVar2;
    if ((int)uVar5 < *(int *)(DAT_0043f0f4 + 100)) {
      piVar1 = (int *)(*(int *)(DAT_0043f0f4 + 0x68) + uVar5 * 0xc);
      iVar3 = *piVar1;
      iVar4 = *(int *)(iVar3 + 8);
      iVar3 = *(int *)(iVar3 + 4);
      if (uVar5 == 9) {
        DAT_0043f0d8 = iVar6 + iVar3 + DAT_0043f0ec;
        in_stack_00000008 = in_stack_00000008 + 1;
      }
      else if (uVar5 - 10 == 0) {
        in_stack_00000008 = in_stack_00000008 + 1;
        iVar6 = iVar4 + DAT_0043f0e8 + iVar7;
        if (iVar6 < DAT_0042ec80) {
          iVar7 = iVar6;
          DAT_0043f0dc = iVar6;
        }
        DAT_0043f0d8 = 0;
      }
      else if (piVar1[2] == 1) {
        in_stack_00000008 = in_stack_00000008 + 1;
        FUN_00414160(uVar5,in_stack_00000004,(int)in_stack_00000008,uVar5 - 10);
        DAT_0043f0d8 = DAT_0043f0d8 + iVar3 + DAT_0043f0ec;
        iVar7 = DAT_0043f0dc;
      }
      else {
        in_stack_00000008 = in_stack_00000008 + 1;
        DAT_0043f0d8 = iVar6 + iVar3 + DAT_0043f0ec;
      }
      iVar6 = DAT_0043f0d8;
      if (DAT_0042ec7c < DAT_0043f0d8) {
        iVar6 = iVar4 + DAT_0043f0e8 + iVar7;
        if (iVar6 < DAT_0042ec80) {
          iVar7 = iVar6;
          DAT_0043f0dc = iVar6;
        }
        iVar6 = 0;
        DAT_0043f0d8 = 0;
      }
    }
    else {
      in_stack_00000008 = in_stack_00000008 + 1;
    }
    bVar2 = *in_stack_00000008;
  }
  return;
}


