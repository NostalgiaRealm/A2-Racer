
/* ==== get_string_width @ 00413248 ==== 
 * signature: undefined get_string_width(void)
 * body: 00413248-004132bf;004132c1-0041332a;0041332c-00413374;004135bf-004135c6
 */

void get_string_width(void)

{
  int *in_EAX;
  int iVar1;
  char *pcVar2;
  int in_stack_00000034;
  
  FUN_00409010(in_EAX);
  if (in_stack_00000034 == 0) {
    FUN_00409010(DAT_0043ea28);
    iVar1 = (**(code **)(*DAT_0043ea10 + 0x14))
                      (DAT_0043ea10,&stack0x00000020,DAT_0043ea28,&stack0x00000010);
    if (iVar1 != 0) {
      pcVar2 = FUN_00408490(iVar1);
      FUN_00408230(pcVar2);
      return;
    }
  }
  else if (in_stack_00000034 == 1) {
    FUN_00409010((int *)0x0);
    iVar1 = (**(code **)(*DAT_0043ea10 + 0x14))
                      (DAT_0043ea10,&stack0x00000020,DAT_0043ea2c,&stack0x00000010);
    if (iVar1 != 0) {
      pcVar2 = FUN_00408490(iVar1);
      FUN_00408230(pcVar2);
      return;
    }
  }
  else if (in_stack_00000034 == 2) {
    iVar1 = (**(code **)(*DAT_0043ea10 + 0x14))
                      (DAT_0043ea10,&stack0x00000020,DAT_0043ea10,&stack0x00000010);
    if (iVar1 != 0) {
      pcVar2 = FUN_00408490(iVar1);
      FUN_00408230(pcVar2);
      return;
    }
  }
  return;
}


