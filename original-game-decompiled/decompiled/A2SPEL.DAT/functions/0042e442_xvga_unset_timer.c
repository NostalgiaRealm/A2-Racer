
/* ==== xvga_unset_timer @ 0042e442 ==== 
 * signature: longlong __watcall xvga_unset_timer(longlong * __return_storage_ptr__, undefined4 param_1, uint param_2)
 * body: 0042e442-0042e4af
 */

longlong * __watcall
xvga_unset_timer(longlong *__return_storage_ptr__,undefined4 param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  
  if (DAT_00480eb0 != 0) {
    iVar1 = 0;
    for (iVar2 = 0; iVar2 < DAT_00480eac; iVar2 = iVar2 + 1) {
      if (__return_storage_ptr__ == *(longlong **)(DAT_00480ea8 + iVar1)) {
        *(int *)(DAT_00480ea8 + iVar1) = -1;
        *(undefined4 *)(iVar1 + 4 + DAT_00480ea8) = 0xffffffff;
        *(undefined4 *)(iVar1 + 8 + DAT_00480ea8) = 0;
        KillTimer(DAT_00475f48,*(UINT_PTR *)(iVar1 + DAT_00480ea8));
      }
      iVar1 = iVar1 + 0xc;
    }
  }
  return (longlong *)0x0;
}


