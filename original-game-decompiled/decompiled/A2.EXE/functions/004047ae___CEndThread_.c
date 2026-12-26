
/* ==== __CEndThread_ @ 004047ae ==== 
 * signature: undefined __watcall __CEndThread_(undefined4 param_1, undefined4 param_2)
 * body: 004047ae-004047d4
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004047d5-004047d7
 */

void __watcall __CEndThread_(undefined4 param_1,undefined4 param_2)

{
  undefined8 uVar1;
  
  uVar1 = (*DAT_00405a34)(param_2);
  __DoneExceptionHandler_((int)uVar1,(int)((ulonglong)uVar1 >> 0x20));
  if (DAT_0040601c == 0) {
    __NTRemoveThread_();
  }
                    /* WARNING: Subroutine does not return */
  ExitThread(0);
}


