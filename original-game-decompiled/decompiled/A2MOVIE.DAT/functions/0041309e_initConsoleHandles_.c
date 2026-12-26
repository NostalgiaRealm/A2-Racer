
/* ==== initConsoleHandles_ @ 0041309e ==== 
 * signature: undefined initConsoleHandles_(void)
 * body: 0041309e-00413106;00413108-00413111
 */

void initConsoleHandles_(void)

{
  int *in_EAX;
  int iVar1;
  char *pcVar2;
  undefined4 unaff_EBX;
  
  if (in_EAX == (int *)0x1) {
    FUN_00409010((int *)0x1);
    iVar1 = (**(code **)(*DAT_0043ea28 + 0x14))
                      (DAT_0043ea28,&stack0x00000024,DAT_0043ea2c,&stack0x00000014,unaff_EBX);
    if (iVar1 != 0) {
      pcVar2 = FUN_00408490(iVar1);
      FUN_00408230(pcVar2);
      return;
    }
  }
  else {
    FUN_00409010(in_EAX);
    iVar1 = (**(code **)(*DAT_0043ea28 + 0x14))
                      (DAT_0043ea28,&stack0x00000024,DAT_0043ea10,&stack0x00000014,unaff_EBX);
    if (iVar1 != 0) {
      pcVar2 = FUN_00408490(iVar1);
      FUN_00408230(pcVar2);
    }
  }
  return;
}


