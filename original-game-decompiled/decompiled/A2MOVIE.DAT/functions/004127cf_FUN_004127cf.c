
/* ==== FUN_004127cf @ 004127cf ==== 
 * signature: undefined4 __watcall FUN_004127cf(void)
 * body: 004127cf-00412841;00412843-00412873
 */

undefined4 __watcall FUN_004127cf(void)

{
  uint uVar1;
  int iVar2;
  int in_ECX;
  int in_EBX;
  int iVar3;
  int iVar4;
  
  if (DAT_0043ee4c != (char *)0x0) {
    FUN_00408060(DAT_0043ee4c);
    iVar3 = 0;
    if (0 < (int)DAT_004343f0) {
      iVar4 = 0;
      do {
        if (*(int *)(DAT_0043ee40 + iVar4) != 0) {
          FUN_0041eb40();
          uVar1 = FUN_0041eb40();
          uVar1 = FUN_00413970((int)uVar1 / DAT_0042ec7c,(int)uVar1 % DAT_0042ec7c,in_EBX,in_ECX,0);
          iVar2 = FUN_0040b0e0(uVar1);
          if (iVar2 != 0) {
            return 0;
          }
          iVar2 = FUN_0040b0e0(0);
          if (iVar2 != 0) {
            return 0;
          }
          iVar2 = FUN_0040b0e0(0);
          if (iVar2 != 0) {
            return 0;
          }
        }
        iVar3 = iVar3 + 1;
        iVar4 = iVar4 + 0x20;
      } while (iVar3 < (int)DAT_004343f0);
    }
    FUN_00408060(DAT_004343f0);
  }
  return 0;
}


