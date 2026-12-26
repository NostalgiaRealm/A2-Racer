
/* ==== FUN_0040ac30 @ 0040ac30 ==== 
 * signature: undefined4 __watcall FUN_0040ac30(int * param_1)
 * body: 0040ac30-0040ac84;0040ac86-0040ac95
 */

undefined4 __watcall FUN_0040ac30(int *param_1)

{
  byte bVar1;
  int iVar2;
  char *pcVar3;
  int *in_ECX;
  
  if (*in_ECX != 1) {
    iVar2 = FUN_0040dd90(&DAT_0043def8,0x44,in_ECX + 2);
    in_ECX[0x102] = iVar2;
    if (iVar2 == 0) {
      pcVar3 = FUN_00408490(0);
      FUN_00408230(pcVar3);
    }
    in_ECX[1] = 0;
    *in_ECX = 1;
    iVar2 = 0;
    pcVar3 = (char *)((int)in_ECX + 9);
    do {
      bVar1 = (byte)iVar2;
      pcVar3[-1] = bVar1 & 0xe0;
      *pcVar3 = (bVar1 & 0xfc) << 3;
      pcVar3[1] = bVar1 << 6;
      iVar2 = iVar2 + 1;
      pcVar3 = pcVar3 + 4;
    } while (iVar2 < 0x100);
    FUN_0040ad70(in_ECX,0,0x100);
  }
  return 0;
}


