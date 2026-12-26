
/* ==== FUN_0041b3e9 @ 0041b3e9 ==== 
 * signature: undefined __watcall FUN_0041b3e9(void)
 * body: 0041b3e9-0041b416;0041b44d-0041b458;0041b495-0041b4a0;0041b4a5-0041b4b2
 */

void __watcall FUN_0041b3e9(void)

{
  uint uVar1;
  undefined4 in_EBX;
  int unaff_EBP;
  code *pcStack00000008;
  
  pcStack00000008 = (code *)0x41b3f1;
  hide_mouse();
  uVar1 = *(uint *)(unaff_EBP + 0x10);
  if (uVar1 < 0x10) {
    if (uVar1 == 4) {
                    /* WARNING: Subroutine does not return */
      pcStack00000008 = FUN_0041b4a1;
      set_control_state(in_EBX,2);
    }
  }
  else {
    if (uVar1 < 0x11) {
                    /* WARNING: Subroutine does not return */
      pcStack00000008 = FUN_0041b459;
      set_control_state(in_EBX,1);
    }
    if (uVar1 == 0x11) {
                    /* WARNING: Subroutine does not return */
      pcStack00000008 = FUN_0041b417;
      set_control_state(in_EBX,4);
    }
  }
                    /* WARNING: Subroutine does not return */
  pcStack00000008 = FUN_0041b4b3;
  set_control_state(in_EBX,0);
}


