
/* ==== free_mem_image @ 0042a61e ==== 
 * signature: longlong __watcall free_mem_image(longlong * __return_storage_ptr__, undefined4 param_1, uint param_2)
 * body: 0042a61e-0042a648;0042a64c-0042a6c2;0042a6c6-0042a6cc
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 0042a649-0042a64b 0042a6c3-0042a6c5
 */

longlong * __watcall
free_mem_image(longlong *__return_storage_ptr__,undefined4 param_1,uint param_2)

{
  byte *pbVar1;
  int *piVar2;
  byte *in_ECX;
  uint uVar3;
  
  if (((int)__return_storage_ptr__ < 0) || (DAT_0045978c <= (int)__return_storage_ptr__)) {
                    /* WARNING: Subroutine does not return */
    fatal_exit(__return_storage_ptr__,__return_storage_ptr__,param_2,in_ECX);
  }
  uVar3 = (int)__return_storage_ptr__ * 0x20;
  pbVar1 = *(byte **)(DAT_004770f0 + (int)__return_storage_ptr__ * 4 + 3);
  if ((byte *)0x1 < pbVar1) {
    if (pbVar1 < (byte *)0x3) {
      if (*(int *)((int)DAT_004770f0 + uVar3 + 0x1c) != 0) {
        *(undefined4 *)((int)DAT_004770f0 + uVar3 + 0x1c) = 0;
        piVar2 = *(int **)(uVar3 + 4 + (int)DAT_004770f0);
        (**(code **)(*piVar2 + 8))(piVar2);
      }
    }
    else {
      if (pbVar1 != &DAT_00000004) goto LAB_0042a6a1;
      if (*(int *)((int)DAT_004770f0 + uVar3 + 0x1c) != 0) {
        *(undefined4 *)((int)DAT_004770f0 + uVar3 + 0x1c) = 0;
        free_();
      }
    }
    return (longlong *)0x0;
  }
LAB_0042a6a1:
                    /* WARNING: Subroutine does not return */
  fatal_exit(DAT_004770f0,(int)__return_storage_ptr__ * 0x20,uVar3,pbVar1);
}


