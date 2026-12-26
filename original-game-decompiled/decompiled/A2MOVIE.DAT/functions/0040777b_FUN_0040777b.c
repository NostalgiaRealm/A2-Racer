
/* ==== FUN_0040777b @ 0040777b ==== 
 * signature: undefined __watcall FUN_0040777b(undefined4 * param_1, undefined4 * param_2, undefined1 * param_3)
 * body: 0040777b-00407803
 */

void __watcall FUN_0040777b(undefined4 *param_1,undefined4 *param_2,undefined1 *param_3)

{
  char *pcVar1;
  undefined4 *in_stack_00000004;
  undefined4 *in_stack_00000008;
  undefined1 *in_stack_0000000c;
  
  pcVar1 = DAT_0043e9dc;
  if (DAT_0043e9dc == (char *)0x0) {
    pcVar1 = (char *)FUN_00408230((char *)0x0);
  }
  if (DAT_0042e124 == 1) {
    FUN_00408230(pcVar1);
  }
  if (DAT_0043e9e4 == 0) {
    FUN_00408230((char *)0x0);
  }
  *in_stack_00000004 = DAT_0042e11c;
  *in_stack_00000008 = DAT_0042e120;
  *in_stack_0000000c = DAT_0043e9f8;
  return;
}


