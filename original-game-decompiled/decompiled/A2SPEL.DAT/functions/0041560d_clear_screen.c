
/* ==== clear_screen @ 0041560d ==== 
 * signature: undefined __watcall clear_screen(undefined4 param_1, uint param_2)
 * body: 0041560d-0041564a
 */

void __watcall clear_screen(undefined4 param_1,uint param_2)

{
  uint uVar1;
  undefined1 extraout_DL;
  
  if (DAT_00475f64 == 0) {
    uVar1 = get_surface_ptr_2(param_1,param_2);
    if (uVar1 != 0) {
      memset_(uVar1,extraout_DL);
      reset_surface_ptr(param_1,uVar1);
    }
  }
  return;
}


