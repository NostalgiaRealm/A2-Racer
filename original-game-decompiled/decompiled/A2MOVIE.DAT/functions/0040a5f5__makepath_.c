
/* ==== _makepath_ @ 0040a5f5 ==== 
 * signature: undefined _makepath_(void)
 * body: 0040a5f5-0040a5f5
 */

undefined4 _makepath_(void)

{
  char *in_EAX;
  int iVar1;
  char *pcVar2;
  int extraout_EDX;
  int unaff_EBX;
  undefined8 uVar3;
  
  if (iRam0043ea54 == unaff_EBX) {
    FUN_00408060(in_EAX);
    iVar1 = (**(code **)(*DAT_0043ea0c + 0x50))(DAT_0043ea0c,DAT_0043ea20,DAT_0042ec88);
    if (iVar1 != unaff_EBX) {
      pcVar2 = FUN_00408490(iVar1);
      FUN_00408230(pcVar2);
    }
    iRam0043ea54 = 1;
  }
  iVar1 = (**(code **)*DAT_0043ea0c)(DAT_0043ea0c,&DAT_00429858,0x43ea14);
  if (iVar1 != unaff_EBX) {
    pcVar2 = FUN_00408490(iVar1);
    FUN_00408230(pcVar2);
  }
  FUN_004072b0();
  iVar1 = func_0x00407310(DAT_0042ec78);
  if (iVar1 == 0) {
    FUN_00408060((char *)0x0);
  }
  FUN_00408060(DAT_0042ec7c);
  uVar3 = (**(code **)(*piRam0043ea14 + 0x54))
                    (piRam0043ea14,DAT_0042ec7c,DAT_0042ec80,DAT_0042ec84,unaff_EBX,unaff_EBX);
  iVar1 = (int)((ulonglong)uVar3 >> 0x20);
  if ((int)uVar3 != unaff_EBX) {
    pcVar2 = FUN_00408490((int)uVar3);
    FUN_00408230(pcVar2);
    iVar1 = extraout_EDX;
  }
  FUN_00412d50(DAT_0042ec80,iVar1,unaff_EBX,(int)DAT_0042ec7c);
  pcVar2 = (char *)func_0x00409e70();
  FUN_00408060(pcVar2);
  pcVar2 = (char *)func_0x00409a80();
  pcVar2 = (char *)FUN_00408060(pcVar2);
  FUN_00408060(pcVar2);
  FUN_00406d30();
  return 1;
}


