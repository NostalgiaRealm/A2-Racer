
/* ==== FUN_00407e60 @ 00407e60 ==== 
 * signature: undefined __watcall FUN_00407e60(int param_1)
 * body: 00407e60-00407eeb
 */

void __watcall FUN_00407e60(int param_1)

{
  char *pcVar1;
  int in_stack_00000004;
  
  pcVar1 = DAT_0043e9dc;
  if (DAT_0043e9dc == (char *)0x0) {
    pcVar1 = (char *)FUN_00408230((char *)0x0);
  }
  if (DAT_0042e124 == 1) {
    FUN_00408230(pcVar1);
  }
  if ((DAT_0042e124 == 2) && (DAT_0043e9e4 == 0)) {
    FUN_00408230((char *)0x0);
  }
  if ((DAT_0042e100 != -1) && (DAT_0042e104 != -1)) {
    FUN_00407be0(in_stack_00000004);
  }
  return;
}


