
/* ==== _exit_ @ 00418bae ==== 
 * signature: undefined __watcall _exit_(undefined4 param_1, undefined4 param_2)
 * body: 00418bae-00418bd2
 */

void __watcall _exit_(undefined4 param_1,undefined4 param_2)

{
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 uVar1;
  
  (*(code *)PTR__null_exit_rtn__00435f80)(param_2);
  (*(code *)PTR__null_exit_rtn__00435f84)();
  uVar1 = extraout_EDX;
  if (DAT_00436234 != (code *)0x0) {
    (*DAT_00436234)();
    uVar1 = extraout_EDX_00;
  }
  __exit_(uVar1,uVar1);
  return;
}


