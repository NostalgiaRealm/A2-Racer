
/* ==== __DoneExceptionHandler_ @ 0041fbc4 ==== 
 * signature: undefined __watcall __DoneExceptionHandler_(undefined4 param_1, undefined4 param_2)
 * body: 0041fbc4-0041fc12
 */

void __watcall __DoneExceptionHandler_(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined8 *__return_storage_ptr__;
  undefined4 extraout_EDX;
  undefined4 in_EBX;
  undefined4 *in_FS_OFFSET;
  
  iVar1 = (*(code *)PTR___SingleThread__00435f98)(param_2);
  if (*(undefined4 **)(iVar1 + 0x54) != (undefined4 *)0x0) {
    *in_FS_OFFSET = **(undefined4 **)(iVar1 + 0x54);
  }
  iVar1 = (*(code *)PTR___SingleThread__00435f98)();
  *(undefined4 *)(iVar1 + 0x54) = 0;
  __return_storage_ptr__ = (undefined8 *)CtrlHandlerIsNeeded_();
  if (__return_storage_ptr__ != (undefined8 *)0x0) {
    KillCtrlHandler_(__return_storage_ptr__,extraout_EDX,in_EBX);
    iVar1 = (*(code *)PTR___SingleThread__00435f98)();
    *(undefined4 *)(iVar1 + 0x78) = 2;
    iVar1 = (*(code *)PTR___SingleThread__00435f98)();
    *(undefined4 *)(iVar1 + 0x90) = 2;
  }
  return;
}


