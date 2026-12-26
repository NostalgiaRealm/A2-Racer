
/* ==== FUN_00409a53 @ 00409a53 ==== 
 * signature: undefined __watcall FUN_00409a53(undefined4 param_1, uint param_2)
 * body: 00409a53-00409ae4
 */

void __watcall FUN_00409a53(undefined4 param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  float10 fVar3;
  
  if (DAT_0045b2ac == 0) {
    iVar2 = 0;
  }
  else {
    fVar3 = __CHP();
    param_2 = (int)ROUND(fVar3) >> 0x1f;
    iVar2 = ((int)ROUND(fVar3) ^ param_2) - param_2;
    if (0x13 < iVar2) {
      iVar2 = 0x13;
    }
  }
  uVar1 = *(uint *)(*(int *)(DAT_004770e8 + 0x20) + 4 + iVar2 * 8);
  FUN_00409251(uVar1,param_2);
  if (uVar1 == DAT_00458c0c) {
    if (DAT_004731e4 == 2) {
      DAT_00458c0c = uVar1;
      return;
    }
  }
  else {
    DAT_004731e4 = 0;
  }
  set_mem_image(0x13f,uVar1,2);
  DAT_00458c0c = uVar1;
  return;
}


