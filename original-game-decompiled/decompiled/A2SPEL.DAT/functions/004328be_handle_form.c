
/* ==== handle_form @ 004328be ==== 
 * signature: undefined4 __watcall handle_form(undefined4 param_1, uint param_2)
 * body: 004328be-004328de;004328e2-00432938
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004328df-004328e1
 */

undefined4 __watcall handle_form(longlong *param_1,uint param_2)

{
  longlong *plVar1;
  int iVar2;
  byte *in_ECX;
  uint extraout_EDX;
  undefined4 extraout_EDX_00;
  uint in_EBX;
  uint uVar3;
  
  if (DAT_00481024 == 0) {
                    /* WARNING: Subroutine does not return */
    fatal_exit(param_1,param_2,in_EBX,in_ECX);
  }
  uVar3 = 0xffffffff;
  DAT_00459ba4 = 0xffffffff;
  DAT_0048101c = DAT_0048101c + 1;
  DAT_00459ba8 = 0xffffffff;
  if (DAT_0048101c == DAT_00459ba0) {
    DAT_0048101c = 0;
    param_1 = draw_form_animfocus_buttons(param_1,param_2,0xffffffff);
    param_2 = extraout_EDX;
  }
  plVar1 = handle_mouse(param_1,param_2,uVar3);
  iVar2 = handle_win_msg(plVar1,extraout_EDX_00);
  if (iVar2 != 0) {
    DAT_00459ba4 = 0xfffffffe;
  }
  return DAT_00459ba4;
}


