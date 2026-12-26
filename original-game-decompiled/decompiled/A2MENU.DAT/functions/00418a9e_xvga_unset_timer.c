
/* ==== xvga_unset_timer @ 00418a9e ==== 
 * signature: longlong __watcall xvga_unset_timer(longlong * __return_storage_ptr__, undefined4 param_1, uint param_2)
 * body: 00418a9e-00418b0b
 */

longlong * __watcall
xvga_unset_timer(longlong *__return_storage_ptr__,undefined4 param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  
  if (DAT_004426d8 != 0) {
    iVar1 = 0;
    for (iVar2 = 0; iVar2 < DAT_004426d4; iVar2 = iVar2 + 1) {
      if (__return_storage_ptr__ == *(longlong **)(DAT_004426d0 + iVar1)) {
        *(int *)(DAT_004426d0 + iVar1) = -1;
        *(undefined4 *)(iVar1 + 4 + DAT_004426d0) = 0xffffffff;
        *(undefined4 *)(iVar1 + 8 + DAT_004426d0) = 0;
        KillTimer(DAT_00438154,*(UINT_PTR *)(iVar1 + DAT_004426d0));
      }
      iVar1 = iVar1 + 0xc;
    }
  }
  return (longlong *)0x0;
}


