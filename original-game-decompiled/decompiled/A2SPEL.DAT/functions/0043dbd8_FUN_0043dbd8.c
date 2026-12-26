
/* ==== FUN_0043dbd8 @ 0043dbd8 ==== 
 * signature: undefined __watcall FUN_0043dbd8(void)
 * body: 0043dbd8-0043dbe1
 */

void __watcall FUN_0043dbd8(undefined4 param_1,uint param_2,int param_3)

{
  undefined4 unaff_EDI;
  
  if (param_3 != 0x100) {
    FUN_0043dc01();
    return;
  }
  check_form_key_pressed(unaff_EDI,param_2);
  FUN_0043dc01();
  return;
}


