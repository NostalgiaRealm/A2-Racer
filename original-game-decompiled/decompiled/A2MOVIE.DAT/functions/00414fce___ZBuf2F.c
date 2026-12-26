
/* ==== __ZBuf2F @ 00414fce ==== 
 * signature: undefined __ZBuf2F(void)
 * body: 00414fce-00415069;0041506b-004150e6
 */

undefined4 __ZBuf2F(void)

{
  byte bVar1;
  int iVar2;
  char *pcVar3;
  int iVar4;
  int unaff_EBX;
  
  if (DAT_0043ee80 == 0) {
    DAT_0043ee7c = LocalAlloc(0x40,0x400);
    if (DAT_0043ee7c == (char *)0x0) {
      FUN_00408230((char *)0x0);
    }
    if (8 < DAT_0042ec84) {
      FUN_00408060(DAT_0043ee7c);
      DAT_0043ee84 = 1;
      return 0;
    }
    iVar2 = (**(code **)(*DAT_0043ea0c + 0x14))(DAT_0043ea0c,0x44,DAT_0043ee7c,&DAT_0043ee78,0);
    iVar4 = 0;
    if (iVar2 != 0) {
      pcVar3 = FUN_00408490(iVar2);
      iVar4 = FUN_00408230(pcVar3);
    }
    DAT_0043ee80 = 1;
    iVar4 = FUN_00415110(iVar4);
    iVar4 = FUN_00415110(iVar4);
    FUN_00415110(iVar4);
    iVar4 = 0;
    do {
      bVar1 = (byte)iVar4;
      DAT_0043ee7c[iVar4 * 4] = bVar1 & 0xe0;
      DAT_0043ee7c[iVar4 * 4 + 1] = (bVar1 & 0xfc) << 3;
      pcVar3 = DAT_0043ee7c;
      DAT_0043ee7c[iVar4 * 4 + 2] = bVar1 << 6;
      iVar4 = iVar4 + 1;
    } while (iVar4 < 0x100);
    FUN_00415240(DAT_0043ee7c,(int)pcVar3,unaff_EBX);
  }
  return 0;
}


