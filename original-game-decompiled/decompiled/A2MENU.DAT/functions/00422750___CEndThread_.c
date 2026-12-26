
/* ==== __CEndThread_ @ 00422750 ==== 
 * signature: undefined __watcall __CEndThread_(undefined4 param_1, undefined4 param_2)
 * body: 00422750-00422776
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 00422777-00422779
 */

void __watcall __CEndThread_(undefined4 param_1,undefined4 param_2)

{
  undefined8 uVar1;
  
  uVar1 = (*DAT_00435fdc)(param_2);
  __DoneExceptionHandler_((int)uVar1,(int)((ulonglong)uVar1 >> 0x20));
  if (DAT_00442880 == 0) {
    __NTRemoveThread_();
  }
                    /* WARNING: Subroutine does not return */
  ExitThread(0);
}


