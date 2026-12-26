
/* ==== set_smack_palette @ 00419f26 ==== 
 * signature: undefined __watcall set_smack_palette(undefined4 param_1, undefined4 param_2)
 * body: 00419f26-00419fb4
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
      *(char *)(DAT_004426e0 + iVar2) = *(char *)(iVar3 + 0x6c + DAT_004427d4) << 2;
      *(char *)(DAT_004426e0 + 1 + iVar2) = *(char *)(iVar3 + 0x6d + DAT_004427d4) << 2;
      iVar2 = iVar2 + 4;
      iVar1 = iVar3 + 0x6e;
      iVar3 = iVar3 + 3;
      *(char *)(DAT_004426e0 + -2 + iVar2) = *(char *)(iVar1 + DAT_004427d4) << 2;
    } while (iVar2 != 0x400);
    set_xvga_palette(DAT_004426e0,0);
    return;
  }
  _SmackColorRemap_16(DAT_004427d4,DAT_004426e0,0x100,3,param_2);
  return;
}


