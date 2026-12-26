
/* ==== get_control_image_index @ 004320df ==== 
 * signature: uint __watcall get_control_image_index(undefined4 param_1, int param_2)
 * body: 004320df-00432116;0043211a-0043211d
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 00432117-00432119
 */

uint __watcall get_control_image_index(int param_1,int param_2)

{
  uint uVar1;
  byte *in_ECX;
  
  uVar1 = *(uint *)(*(int *)(DAT_004770e8 + 8 + param_1 * 0xc) + 4 + param_2 * 8);
  if ((-1 < (int)uVar1) && ((int)uVar1 <= DAT_0045978c)) {
    return uVar1;
  }
                    /* WARNING: Subroutine does not return */
  fatal_exit((longlong *)(param_1 * 3),uVar1,param_2,in_ECX);
}


