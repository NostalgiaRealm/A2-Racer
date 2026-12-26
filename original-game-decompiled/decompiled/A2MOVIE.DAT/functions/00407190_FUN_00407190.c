
/* ==== FUN_00407190 @ 00407190 ==== 
 * signature: int __watcall FUN_00407190(int param_1)
 * body: 00407190-004071e3;004071e5-00407243;00407245-0040725a
 */

int __watcall FUN_00407190(int param_1)

{
  int in_stack_00000004;
  
  if (in_stack_00000004 == 1) {
    if (DAT_0042dc0c != (char *)0xffffffff) {
      FUN_00408060(DAT_0042dc0c);
      return DAT_0043e9a0 + (int)DAT_0042dc0c * 0xd8;
    }
    if (DAT_0042dc08 != (char *)0xffffffff) {
      FUN_00408060(DAT_0042dc08);
      return DAT_0043e9a0 + (int)DAT_0042dc08 * 0xd8;
    }
  }
  else if (in_stack_00000004 == 2) {
    if (DAT_0042dc08 != (char *)0xffffffff) {
      FUN_00408060(DAT_0042dc08);
      return DAT_0043e9a0 + (int)DAT_0042dc08 * 0xd8;
    }
  }
  else if ((in_stack_00000004 == 3) && (DAT_0042dc0c != (char *)0xffffffff)) {
    FUN_00408060(DAT_0042dc0c);
    return DAT_0043e9a0 + (int)DAT_0042dc0c * 0xd8;
  }
  return 0;
}


