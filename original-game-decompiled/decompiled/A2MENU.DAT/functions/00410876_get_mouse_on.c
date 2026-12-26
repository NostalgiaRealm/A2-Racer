
/* ==== get_mouse_on @ 00410876 ==== 
 * signature: undefined4 __watcall get_mouse_on(void)
 * body: 00410876-00410890
 */

undefined4 __watcall get_mouse_on(void)

{
  if ((DAT_004382e8 != 0) && (DAT_00435dec != 0)) {
    return 1;
  }
  return 0;
}


