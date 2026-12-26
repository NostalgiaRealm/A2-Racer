
/* ==== FUN_0041b8d0 @ 0041b8d0 ==== 
 * signature: undefined __watcall FUN_0041b8d0(void)
 * body: 0041b8d0-0041b8d9
 */

void __watcall FUN_0041b8d0(undefined4 param_1,uint param_2,int param_3)

{
  undefined4 unaff_EDI;
  
  if (param_3 != 0x100) {
    FUN_0041b8f9();
    return;
  }
  check_form_key_pressed(unaff_EDI,param_2);
  FUN_0041b8f9();
  return;
}


