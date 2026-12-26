
/* ==== FUN_00409318 @ 00409318 ==== 
 * signature: undefined __watcall FUN_00409318(void)
 * body: 00409318-00409382
 */

void __watcall FUN_00409318(void)

{
  undefined4 uVar1;
  int iVar2;
  int in_ECX;
  uint extraout_EDX;
  uint uVar3;
  int unaff_ESI;
  float10 fVar4;
  
  if (DAT_00458c28 == 0) {
    in_ECX = 0x193;
    unaff_ESI = 8;
  }
  else if (DAT_00458c28 == 1) {
    in_ECX = 0xa4;
    unaff_ESI = 7;
  }
  iVar2 = 0;
  if (DAT_00458c4c != 0) {
    fVar4 = __CHP();
    uVar3 = (int)ROUND(fVar4) >> 0x1f;
    iVar2 = ((int)ROUND(fVar4) ^ uVar3) - uVar3;
    if (0x13 < iVar2) {
      iVar2 = 0x13;
    }
  }
  uVar1 = *(undefined4 *)(*(int *)(unaff_ESI * 0xc + 8 + DAT_004770e8) + 4 + iVar2 * 8);
  FUN_00409251(uVar1,uVar1);
  set_mem_image(in_ECX,extraout_EDX,2);
  return;
}


