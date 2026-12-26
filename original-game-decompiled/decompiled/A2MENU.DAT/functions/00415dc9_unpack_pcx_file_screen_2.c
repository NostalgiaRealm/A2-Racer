
/* ==== unpack_pcx_file_screen_2 @ 00415dc9 ==== 
 * signature: undefined __watcall unpack_pcx_file_screen_2(int param_1, int param_2)
 * body: 00415dc9-00415e26;00415e2f-00415efb
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 00415e27-00415e2e 00415e27-00415e2e
 */

/* WARNING: Removing unreachable block (ram,0x00415e33) */

void __watcall unpack_pcx_file_screen_2(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  int iVar3;
  int iStack_18;
  int iStack_14;
  
  if (DAT_00435b68 <= in_ECX) {
    in_ECX = DAT_00435b68;
  }
  iVar1 = DAT_0043813c;
  if (((param_1 != 0) && (iVar1 = DAT_00438140, 1 < (uint)param_1)) &&
     (iVar1 = DAT_00438144, param_1 != 2)) {
                    /* WARNING: Subroutine does not return */
    fatal_exit((byte *)param_1);
  }
  if (DAT_00442740 == 0) {
    iVar2 = get_surface_ptr_2();
    for (iVar3 = 0; iVar3 < in_ECX; iVar3 = iVar3 + 1) {
      read_pcx_line(iVar2,param_2);
      iVar2 = iVar2 + iVar1;
    }
  }
  else if (DAT_00442740 < 2) {
    iVar2 = get_surface_ptr_2();
    for (iStack_18 = 0; iStack_18 < in_ECX; iStack_18 = iStack_18 + 1) {
      read_pcx_8_to_16_line(iVar2);
      iVar2 = iVar2 + iVar1;
    }
  }
  else {
    if (DAT_00442740 != 2) {
      return;
    }
    iVar2 = get_surface_ptr_2();
    for (iStack_14 = 0; iStack_14 < in_ECX; iStack_14 = iStack_14 + 1) {
      read_pcx_8_to_24_line(iVar2,param_2);
      iVar2 = iVar2 + iVar1;
    }
  }
  reset_surface_ptr(param_1,iVar2);
  return;
}


