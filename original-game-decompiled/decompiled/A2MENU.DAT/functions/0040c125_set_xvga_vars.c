
/* ==== set_xvga_vars @ 0040c125 ==== 
 * signature: undefined4 __watcall set_xvga_vars(undefined4 param_1, uint param_2)
 * body: 0040c0a2-0040c0be;0040c0c2-0040c14f
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 0040c0bf-0040c0c1 0040c150-0040c155
 */

undefined4 __watcall set_xvga_vars(byte *param_1,uint param_2)

{
  int in_EBX;
  
  if (param_1 == (byte *)0x0) {
    if ((-1 < (int)param_2) && ((int)param_2 < 0x13)) {
      DAT_00435b60 = param_2;
      DAT_00435b64 = *(undefined4 *)(&DAT_00435b7c + param_2 * 0x14);
      DAT_00435b68 = *(undefined4 *)(&DAT_00435b80 + param_2 * 0x14);
      DAT_00435b6c = *(undefined4 *)(&DAT_00435b84 + param_2 * 0x14);
      DAT_00438170 = *(undefined4 *)(&DAT_00435b88 + param_2 * 0x14);
      return 0;
    }
                    /* WARNING: Subroutine does not return */
    fatal_exit((byte *)0x0);
  }
  if (param_1 < (byte *)0x2) {
    if (in_EBX != 1) {
      DAT_00435b70 = param_2;
      return 0;
    }
    DAT_00435b70 = DAT_00435b70 | param_2;
    return 0;
  }
  if (param_1 != (byte *)0x2) {
                    /* WARNING: Subroutine does not return */
    fatal_exit(param_1);
  }
  DAT_00435b78 = param_2;
  return 0;
}


