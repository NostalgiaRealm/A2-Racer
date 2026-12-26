
/* ==== FUN_004099be @ 004099be ==== 
 * signature: undefined __watcall FUN_004099be(undefined4 param_1, uint param_2)
 * body: 004099be-00409a52
 */

void __watcall FUN_004099be(undefined4 param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  float10 fVar3;
  
  if ((DAT_0045b260 & 0x7fffffff) == 0) {
    iVar2 = 0;
  }
  else {
    fVar3 = __CHP();
    param_2 = (int)ROUND(fVar3) >> 0x1f;
    iVar2 = ((int)ROUND(fVar3) ^ param_2) - param_2;
    if (0x27 < iVar2) {
      iVar2 = 0x27;
    }
  }
  uVar1 = *(uint *)(*(int *)(DAT_004770e8 + 0x14) + 4 + iVar2 * 8);
  FUN_00409251(uVar1,param_2);
  if (uVar1 == DAT_00458c08) {
    if (DAT_004731e4 == 2) {
      DAT_00458c08 = uVar1;
      return;
    }
  }
  else {
    DAT_004731e4 = 0;
  }
  set_mem_image(0x140,uVar1,2);
  DAT_00458c08 = uVar1;
  return;
}


