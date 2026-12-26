
/* ==== clear_screen @ 0040ccbd ==== 
 * signature: undefined __watcall clear_screen(void)
 * body: 0040ccbd-0040ccfa
 */

void __watcall clear_screen(void)

{
  undefined4 in_EAX;
  int iVar1;
  undefined1 extraout_DL;
  
  if (DAT_00438170 == 0) {
    iVar1 = get_surface_ptr_2();
    if (iVar1 != 0) {
      memset_(iVar1,extraout_DL);
      reset_surface_ptr(in_EAX,iVar1);
    }
  }
  return;
}


