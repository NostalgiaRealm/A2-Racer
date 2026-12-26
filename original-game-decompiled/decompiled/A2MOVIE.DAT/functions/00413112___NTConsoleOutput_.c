
/* ==== __NTConsoleOutput_ @ 00413112 ==== 
 * signature: undefined __NTConsoleOutput_(void)
 * body: 00413112-0041311c;0041311e-00413153
 */

void __NTConsoleOutput_(void)

{
  int *in_EAX;
  int iVar1;
  char *pcVar2;
  
  iVar1 = (**(code **)(*in_EAX + 0x14))();
  if (iVar1 != 0) {
    pcVar2 = FUN_00408490(iVar1);
    FUN_00408230(pcVar2);
  }
  return;
}


