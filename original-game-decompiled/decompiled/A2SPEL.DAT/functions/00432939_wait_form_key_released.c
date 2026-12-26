
/* ==== wait_form_key_released @ 00432939 ==== 
 * signature: undefined __watcall wait_form_key_released(undefined4 param_1, uint param_2)
 * body: 00432939-00432959
 */

void __watcall wait_form_key_released(undefined4 param_1,uint param_2)

{
  longlong *plVar1;
  int iVar2;
  undefined4 extraout_EDX;
  uint extraout_EDX_00;
  uint in_EBX;
  
  if (DAT_00459ba8 != (longlong *)0xffffffff) {
    do {
      plVar1 = keyispressed(DAT_00459ba8,param_2,in_EBX);
      if (plVar1 == (longlong *)0x0) {
        return;
      }
      iVar2 = handle_win_msg(plVar1,extraout_EDX);
      param_2 = extraout_EDX_00;
    } while (iVar2 == 0);
  }
  return;
}


