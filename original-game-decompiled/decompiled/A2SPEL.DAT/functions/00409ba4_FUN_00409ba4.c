
/* ==== FUN_00409ba4 @ 00409ba4 ==== 
 * signature: undefined __watcall FUN_00409ba4(uint param_1)
 * body: 00409ba4-00409c82
 */

void __watcall FUN_00409ba4(uint param_1)

{
  uint uVar1;
  int iVar2;
  
  iVar2 = DAT_004731e8 - (DAT_0045b26c & 0x3ff);
  if (DAT_004731e8 == (DAT_0045b26c & 0x3ff)) {
    if (7 < (int)DAT_00458c18) {
      DAT_00458c18 = DAT_00458c18 - 1;
    }
    if ((int)DAT_00458c18 < 7) {
      DAT_00458c18 = DAT_00458c18 + 1;
    }
  }
  if ((0 < iVar2) && (0 < (int)DAT_00458c18)) {
    DAT_00458c18 = DAT_00458c18 - 1;
  }
  if ((iVar2 < 0) && ((int)DAT_00458c18 < 0xe)) {
    DAT_00458c18 = DAT_00458c18 + 1;
  }
  uVar1 = *(uint *)(*(int *)(DAT_004770e8 + 0x38) + 4 + DAT_00458c18 * 8);
  FUN_00409251(uVar1,DAT_00458c18);
  if (uVar1 != DAT_00458c10) {
    DAT_004731e4 = 0;
  }
  if ((DAT_004731e4 != 2) || (uVar1 != DAT_00458c10)) {
    set_mem_image(0x15c,uVar1,2);
  }
  DAT_00458c10 = uVar1;
  DAT_004731e8 = DAT_0045b26c & 0x3ff;
  return;
}


