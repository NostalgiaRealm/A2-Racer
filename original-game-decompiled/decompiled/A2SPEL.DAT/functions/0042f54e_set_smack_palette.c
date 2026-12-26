
/* ==== set_smack_palette @ 0042f54e ==== 
 * signature: undefined __watcall set_smack_palette(undefined4 param_1, undefined4 param_2)
 * body: 0042f54e-0042f5dc
 */

void __watcall set_smack_palette(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if (param_1 == 0) {
    iVar3 = 0;
    iVar2 = 0;
    do {
      *(char *)(DAT_004764a8 + iVar2) = *(char *)(iVar3 + 0x6c + DAT_00480f44) << 2;
      *(char *)(DAT_004764a8 + 1 + iVar2) = *(char *)(iVar3 + 0x6d + DAT_00480f44) << 2;
      iVar2 = iVar2 + 4;
      iVar1 = iVar3 + 0x6e;
      iVar3 = iVar3 + 3;
      *(char *)(DAT_004764a8 + -2 + iVar2) = *(char *)(iVar1 + DAT_00480f44) << 2;
    } while (iVar2 != 0x400);
    set_xvga_palette(DAT_004764a8,0);
    return;
  }
  _SmackColorRemap_16(DAT_00480f44,DAT_004764a8,0x100,3,param_2);
  return;
}


