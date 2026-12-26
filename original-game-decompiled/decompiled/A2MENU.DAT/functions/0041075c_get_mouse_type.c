
/* ==== get_mouse_type @ 0041075c ==== 
 * signature: undefined4 __watcall get_mouse_type(void)
 * body: 0041075c-00410775
 */

undefined4 __watcall get_mouse_type(void)

{
  byte *in_EAX;
  
  if (DAT_004382e4 == 0) {
                    /* WARNING: Subroutine does not return */
    fatal_exit(in_EAX);
  }
  return DAT_00435e0c;
}


