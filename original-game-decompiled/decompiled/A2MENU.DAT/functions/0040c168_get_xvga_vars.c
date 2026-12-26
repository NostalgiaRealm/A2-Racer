
/* ==== get_xvga_vars @ 0040c168 ==== 
 * signature: undefined4 __watcall get_xvga_vars(void)
 * body: 0040c168-0040c18e
 */

undefined4 __watcall get_xvga_vars(void)

{
  byte *in_EAX;
  
  if (in_EAX == (byte *)0x0) {
    return DAT_00435b60;
  }
  if ((byte *)0x1 < in_EAX) {
    if (in_EAX != (byte *)0x2) {
                    /* WARNING: Subroutine does not return */
      fatal_exit(in_EAX);
    }
    return DAT_00435b78;
  }
  return DAT_00435b70;
}


