
/* ==== lock_mem_image_2 @ 00411a56 ==== 
 * signature: undefined4 __watcall lock_mem_image_2(undefined4 param_1, undefined4 * param_2)
 * body: 00411a56-00411a79;00411a7d-00411aaa
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 00411a7a-00411a7c 00411a7a-00411a7c
 */

undefined4 __watcall lock_mem_image_2(byte *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  if ((-1 < (int)param_1) && ((int)param_1 < DAT_00435e8c)) {
    iVar3 = (int)param_1 * 0x20;
    iVar1 = DAT_00438310 + iVar3;
    if (*(int *)(iVar1 + 0x18) == 2) {
      uVar2 = get_surface_ptr_4(*(undefined4 *)(iVar1 + 4),param_2);
      *(undefined4 *)(DAT_00438310 + iVar3) = uVar2;
      return 0;
    }
    *param_2 = *(undefined4 *)(iVar1 + 8);
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  fatal_exit(param_1);
}


