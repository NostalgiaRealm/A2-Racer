
/* ==== FUN_0041ae43 @ 0041ae43 ==== 
 * signature: undefined __watcall FUN_0041ae43(undefined4 param_1)
 * body: 0041ae43-0041ae5c
 */

void __watcall FUN_0041ae43(undefined4 param_1)

{
  undefined4 unaff_EBP;
  int unaff_EDI;
  code *pcStack0000000c;
  
  if (*(int *)(unaff_EDI + 0x10) == 4) {
    *(undefined4 *)(unaff_EDI + 0x10) = 1;
  }
                    /* WARNING: Subroutine does not return */
  pcStack0000000c = FUN_0041ae5d;
  set_control_state(unaff_EBP,*(undefined4 *)(unaff_EDI + 0x10));
}


