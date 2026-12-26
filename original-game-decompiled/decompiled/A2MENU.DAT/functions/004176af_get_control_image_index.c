
/* ==== get_control_image_index @ 004176af ==== 
 * signature: int __watcall get_control_image_index(undefined4 param_1, int param_2)
 * body: 004176af-004176e6;004176ea-004176ed
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004176e7-004176e9 004176e7-004176e9
 */

int __watcall get_control_image_index(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(*(int *)(DAT_00438490 + 8 + param_1 * 0xc) + 4 + param_2 * 8);
  if ((-1 < iVar1) && (iVar1 <= DAT_00435e8c)) {
    return iVar1;
  }
                    /* WARNING: Subroutine does not return */
  fatal_exit((byte *)(param_1 * 3));
}


