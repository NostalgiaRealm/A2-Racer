
/* ==== FUN_00408128 @ 00408128 ==== 
 * signature: undefined __watcall FUN_00408128(void)
 * body: 00408128-0040814c;0040814e-004081bf;004081c1-0040822f
 */

void __watcall FUN_00408128(void)

{
  char *pcVar1;
  int iVar2;
  
  FUN_00414a40();
  FUN_004127a0();
  if (DAT_0043ea44 != (char *)0x0) {
    pcVar1 = DAT_0043ea44;
    if (DAT_0043ea48 != 0) {
      FUN_00408060(DAT_0043ea44);
      pcVar1 = (char *)(**(code **)(*DAT_0043ea28 + 8))(DAT_0043ea28);
      DAT_0043ea28 = (int *)0x0;
      DAT_0043ea48 = 0;
    }
    if ((DAT_0043ea4c != 0) && (DAT_0042ec8c == 0)) {
      FUN_00408060(pcVar1);
      pcVar1 = (char *)(**(code **)(*DAT_0043ea2c + 8))(DAT_0043ea2c);
      DAT_0043ea2c = (int *)0x0;
      DAT_0043ea4c = 0;
    }
    if (DAT_0043ea50 != 0) {
      FUN_00408060(pcVar1);
      pcVar1 = (char *)(**(code **)(*DAT_0043ea10 + 8))(DAT_0043ea10);
      DAT_0043ea10 = (int *)0x0;
      DAT_0043ea50 = 0;
    }
    FUN_00408060(pcVar1);
    (**(code **)(*DAT_0043ea0c + 8))(DAT_0043ea0c);
    DAT_0043ea0c = (int *)0x0;
    DAT_0043ea44 = (char *)0x0;
  }
  pcVar1 = (char *)FUN_0040b3e0();
  FUN_00408060(pcVar1);
  PostMessageA(DAT_0043ea20,0x10,0,0);
  iVar2 = FUN_00401ac0();
  while (iVar2 != 0) {
    iVar2 = FUN_00401ac0();
  }
  return;
}


