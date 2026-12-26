
/* ==== free_mem_image @ 00411956 ==== 
 * signature: longlong __watcall free_mem_image(longlong * __return_storage_ptr__, undefined4 param_1, uint param_2)
 * body: 00411956-00411980;00411984-004119fa;004119fe-00411a04
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 00411981-00411983 004119fb-004119fd 00411981-00411983 004119fb-004119fd
 */

longlong * __watcall
free_mem_image(longlong *__return_storage_ptr__,undefined4 param_1,uint param_2)

{
  byte *pbVar1;
  uint uVar2;
  int iVar3;
  
  if (((int)__return_storage_ptr__ < 0) || (DAT_00435e8c <= (int)__return_storage_ptr__)) {
                    /* WARNING: Subroutine does not return */
    fatal_exit((byte *)__return_storage_ptr__);
  }
  iVar3 = (int)__return_storage_ptr__ * 0x20;
  uVar2 = *(uint *)(DAT_00438310 + iVar3 + 0x18);
  if (1 < uVar2) {
    if (uVar2 < 3) {
      if (*(int *)(DAT_00438310 + iVar3 + 0x1c) != 0) {
        pbVar1 = DAT_00438310 + iVar3 + 0x1c;
        pbVar1[0] = 0;
        pbVar1[1] = 0;
        pbVar1[2] = 0;
        pbVar1[3] = 0;
        (**(code **)(**(int **)(DAT_00438310 + iVar3 + 4) + 8))(*(int **)(DAT_00438310 + iVar3 + 4))
        ;
      }
    }
    else {
      if (uVar2 != 4) goto LAB_004119d9;
      if (*(int *)(DAT_00438310 + iVar3 + 0x1c) != 0) {
        pbVar1 = DAT_00438310 + iVar3 + 0x1c;
        pbVar1[0] = 0;
        pbVar1[1] = 0;
        pbVar1[2] = 0;
        pbVar1[3] = 0;
        free_();
      }
    }
    return (longlong *)0x0;
  }
LAB_004119d9:
                    /* WARNING: Subroutine does not return */
  fatal_exit(DAT_00438310);
}


