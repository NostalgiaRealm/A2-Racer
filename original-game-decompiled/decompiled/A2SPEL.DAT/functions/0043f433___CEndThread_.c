
/* ==== __CEndThread_ @ 0043f433 ==== 
 * signature: undefined __watcall __CEndThread_(undefined4 param_1, undefined4 param_2)
 * body: 0043f433-0043f459
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 0043f45a-0043f45c
 */

void __watcall __CEndThread_(undefined4 param_1,undefined4 param_2)

{
  undefined8 uVar1;
  
  uVar1 = (*DAT_00459918)(param_2);
  __DoneExceptionHandler_((int)uVar1,(int)((ulonglong)uVar1 >> 0x20));
  if (DAT_00481008 == 0) {
    __NTRemoveThread_();
  }
                    /* WARNING: Subroutine does not return */
  ExitThread(0);
}


