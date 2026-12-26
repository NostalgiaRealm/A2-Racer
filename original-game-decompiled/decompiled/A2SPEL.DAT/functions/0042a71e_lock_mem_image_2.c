
/* ==== lock_mem_image_2 @ 0042a71e ==== 
 * signature: undefined4 __watcall lock_mem_image_2(undefined4 param_1, undefined4 * param_2)
 * body: 0042a71e-0042a741;0042a745-0042a772
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 0042a742-0042a744
 */

undefined4 __watcall lock_mem_image_2(longlong *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  byte *in_ECX;
  int iVar3;
  
  if ((-1 < (int)param_1) && ((int)param_1 < DAT_0045978c)) {
    iVar3 = (int)param_1 * 0x20;
    iVar1 = DAT_004770f0 + iVar3;
    if (*(int *)(iVar1 + 0x18) == 2) {
      uVar2 = get_surface_ptr_4(*(undefined4 *)(iVar1 + 4),param_2);
      *(undefined4 *)(DAT_004770f0 + iVar3) = uVar2;
      return 0;
    }
    *param_2 = *(undefined4 *)(iVar1 + 8);
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  fatal_exit(param_1,param_2,(uint)param_1,in_ECX);
}


