
/* ==== __exit_ @ 0041a7ca ==== 
 * signature: undefined __watcall __exit_(undefined4 param_1, undefined4 param_2)
 * body: 0041a7ca-0041a7e8
 */

void __watcall __exit_(UINT param_1,undefined4 param_2)

{
  __DoneExceptionHandler_(param_1,param_2);
  __FiniRtns(0,0xff);
  (*(code *)PTR___NullExitRtn__00435fd4)();
                    /* WARNING: Subroutine does not return */
  ExitProcess(param_1);
}


