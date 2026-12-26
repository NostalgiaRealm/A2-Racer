
/* ==== FUN_0041af49 @ 0041af49 ==== 
 * signature: undefined __watcall FUN_0041af49(void)
 * body: 0041af49-0041af6f;0041af9c-0041afa7;0041afaf-0041afba;0041afd1-0041afd7
 */

void __watcall FUN_0041af49(void)

{
  uint uVar1;
  undefined4 in_EBX;
  int unaff_EDI;
  code *pcStack00000008;
  
  pcStack00000008 = (code *)0x41af51;
  hide_mouse();
  uVar1 = *(uint *)(unaff_EDI + 0x10);
  if (uVar1 < 0x10) {
    if (uVar1 != 4) {
      FUN_0041afc2(uVar1);
      return;
    }
                    /* WARNING: Subroutine does not return */
    pcStack00000008 = FUN_0041afbb;
    set_control_state(in_EBX,2);
  }
  if (0x10 < uVar1) {
    if (uVar1 == 0x11) {
                    /* WARNING: Subroutine does not return */
      pcStack00000008 = FUN_0041af70;
      set_control_state(in_EBX,4);
    }
                    /* WARNING: Subroutine does not return */
    pcStack00000008 = FUN_0041afcb;
    set_control_state(in_EBX,0);
  }
                    /* WARNING: Subroutine does not return */
  pcStack00000008 = FUN_0041afa8;
  set_control_state(in_EBX,1);
}


