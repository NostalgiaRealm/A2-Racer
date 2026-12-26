
/* ==== get_xvga_vars @ 00414ab8 ==== 
 * signature: undefined4 __watcall get_xvga_vars(undefined4 param_1, uint param_2)
 * body: 00414ab8-00414ade
 */

undefined4 __watcall get_xvga_vars(longlong *param_1,uint param_2)

{
  byte *in_ECX;
  uint in_EBX;
  
  if (param_1 == (longlong *)0x0) {
    return DAT_004592e0;
  }
  if ((longlong *)0x1 < param_1) {
    if (param_1 != (longlong *)0x2) {
                    /* WARNING: Subroutine does not return */
      fatal_exit(param_1,param_2,in_EBX,in_ECX);
    }
    return DAT_004592f8;
  }
  return DAT_004592f0;
}


