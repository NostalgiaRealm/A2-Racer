
/* ==== FUN_00409275 @ 00409275 ==== 
 * signature: undefined __watcall FUN_00409275(undefined4 param_1)
 * body: 00409275-00409317
 */

void __watcall FUN_00409275(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  int in_ECX;
  uint uVar3;
  uint extraout_EDX;
  int unaff_ESI;
  float10 fVar4;
  
  if (DAT_00458c28 == 0) {
    in_ECX = 0x166;
    unaff_ESI = 6;
  }
  else if (DAT_00458c28 == 1) {
    in_ECX = 0x8e;
    unaff_ESI = 5;
  }
  if ((DAT_0045b260 & 0x7fffffff) == 0) {
    iVar2 = 0;
  }
  else {
    fVar4 = __CHP();
    uVar3 = (int)ROUND(fVar4) >> 0x1f;
    iVar2 = ((int)ROUND(fVar4) ^ uVar3) - uVar3;
    if (0x27 < iVar2) {
      iVar2 = 0x27;
    }
  }
  uVar1 = *(undefined4 *)(*(int *)(unaff_ESI * 0xc + 8 + DAT_004770e8) + 4 + iVar2 * 8);
  FUN_00409251(uVar1,uVar1);
  set_mem_image(in_ECX,extraout_EDX,2);
  return;
}


