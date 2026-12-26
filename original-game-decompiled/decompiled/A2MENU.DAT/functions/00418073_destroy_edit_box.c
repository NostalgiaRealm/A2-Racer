
/* ==== destroy_edit_box @ 00418073 ==== 
 * signature: undefined __watcall destroy_edit_box(void)
 * body: 00418073-00418093
 */

void __watcall destroy_edit_box(void)

{
  byte *in_EAX;
  
  if (DAT_00442420 == '\0') {
                    /* WARNING: Subroutine does not return */
    fatal_exit(in_EAX);
  }
  if (*(int *)(in_EAX + 0x18) == 0) {
                    /* WARNING: Subroutine does not return */
    fatal_exit(in_EAX);
  }
  DestroyWindow(*(HWND *)(in_EAX + 0x18));
  return;
}


