
/* ==== add_demi_array_to_anim_base @ 00416fe0 ==== 
 * signature: undefined __watcall add_demi_array_to_anim_base(undefined4 param_1, int * param_2)
 * body: 00416fe0-00417039
 */

void __watcall add_demi_array_to_anim_base(int param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  undefined4 unaff_ESI;
  int iVar4;
  
  for (; *param_2 != -1; param_2 = param_2 + 1) {
    iVar4 = *param_2 * 0xc;
    iVar2 = 0;
    for (uVar3 = 0; piVar1 = (int *)(param_1 + iVar4), (int)uVar3 < *piVar1; uVar3 = uVar3 + 1) {
      if ((uVar3 & 1) == 0) {
        unaff_ESI = *(undefined4 *)(iVar2 + 4 + piVar1[2]);
      }
      *(undefined4 *)(iVar2 + 4 + *(int *)(param_1 + iVar4 + 8)) = unaff_ESI;
      iVar2 = iVar2 + 8;
    }
    add_anim_base();
  }
  return;
}


