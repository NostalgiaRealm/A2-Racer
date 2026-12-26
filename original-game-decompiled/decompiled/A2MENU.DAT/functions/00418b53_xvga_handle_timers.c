
/* ==== xvga_handle_timers @ 00418b53 ==== 
 * signature: longlong __watcall xvga_handle_timers(longlong * __return_storage_ptr__, undefined4 param_1, uint param_2)
 * body: 00418b53-00418b94
 */

longlong * __watcall
xvga_handle_timers(longlong *__return_storage_ptr__,undefined4 param_1,uint param_2)

{
  int *piVar1;
  longlong *extraout_ECX;
  int iVar2;
  int extraout_EDX;
  int iVar3;
  
  if (DAT_004426d8 != 0) {
    iVar3 = 0;
    for (iVar2 = 0; iVar2 < DAT_004426d4; iVar2 = iVar2 + 1) {
      piVar1 = (int *)(DAT_004426d0 + iVar3);
      if (((__return_storage_ptr__ == (longlong *)*piVar1) && (piVar1[1] != -1)) && (piVar1[2] != 0)
         ) {
        (*(code *)piVar1[2])(param_1);
        __return_storage_ptr__ = extraout_ECX;
        iVar2 = extraout_EDX;
      }
      iVar3 = iVar3 + 0xc;
    }
  }
  return (longlong *)0x0;
}


