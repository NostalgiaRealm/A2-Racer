
/* ==== destroy_form @ 00432604 ==== 
 * signature: undefined __watcall destroy_form(undefined4 param_1, uint param_2)
 * body: 00432604-00432679
 */

void __watcall destroy_form(undefined4 param_1,uint param_2)

{
  byte *pbVar1;
  int iVar2;
  uint uVar3;
  
  if (DAT_00481024 != (longlong *)0x0) {
    for (uVar3 = 0; pbVar1 = *(byte **)((int)DAT_00481024 + uVar3 + 8), pbVar1 != (byte *)0xffffffff
        ; uVar3 = uVar3 + 0x1c) {
      iVar2 = (int)pbVar1 * 0x19;
      if ((&DAT_004832c8)[iVar2] == '\0') {
                    /* WARNING: Subroutine does not return */
        fatal_exit(DAT_00481024,iVar2,uVar3,pbVar1);
      }
      if (*(int *)(&DAT_004832cd + iVar2) != 0) {
        (**(code **)(&DAT_004832cd + iVar2))();
      }
    }
    DAT_00481024 = (longlong *)0x0;
    DAT_00481020 = 0;
  }
  return;
}


