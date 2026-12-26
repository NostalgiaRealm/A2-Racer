
/* ==== __exit_ @ 00401bec ==== 
 * signature: undefined __watcall __exit_(undefined4 param_1, undefined4 param_2)
 * body: 00401bec-00401c0a
 */

void __watcall __exit_(UINT param_1,undefined4 param_2)

{
  __DoneExceptionHandler_(param_1,param_2);
  __FiniRtns(0,0xff);
  (*(code *)PTR_FUN_00405a2c)();
                    /* WARNING: Subroutine does not return */
  ExitProcess(param_1);
}


