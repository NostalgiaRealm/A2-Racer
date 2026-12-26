
/* ==== set_xvga_vars @ 00414a75 ==== 
 * signature: undefined4 __watcall set_xvga_vars(undefined4 param_1, uint param_2)
 * body: 004149f2-00414a0e;00414a12-00414a9f
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 00414a0f-00414a11 00414aa0-00414aa5
 */

undefined4 __watcall set_xvga_vars(longlong *param_1,uint param_2)

{
  byte *in_ECX;
  uint in_EBX;
  
  if (param_1 == (longlong *)0x0) {
    if ((-1 < (int)param_2) && ((int)param_2 < 0x13)) {
      DAT_004592e0 = param_2;
      DAT_004592e4 = (&DAT_004592fc)[param_2 * 5];
      DAT_004592e8 = (&DAT_00459300)[param_2 * 5];
      DAT_004592ec = (&DAT_00459304)[param_2 * 5];
      DAT_00475f64 = *(undefined4 *)(&DAT_00459308 + param_2 * 0x14);
      return 0;
    }
                    /* WARNING: Subroutine does not return */
    fatal_exit((longlong *)0x0,param_2,in_EBX,in_ECX);
  }
  if (param_1 < (longlong *)0x2) {
    if (in_EBX != 1) {
      DAT_004592f0 = param_2;
      return 0;
    }
    DAT_004592f0 = DAT_004592f0 | param_2;
    return 0;
  }
  if (param_1 != (longlong *)0x2) {
                    /* WARNING: Subroutine does not return */
    fatal_exit(param_1,param_2,in_EBX,in_ECX);
  }
  DAT_004592f8 = param_2;
  return 0;
}


