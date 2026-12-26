
/* ==== signal_ @ 0041f6a3 ==== 
 * signature: undefined4 __watcall signal_(undefined4 param_1, int param_2)
 * body: 0041f6a3-0041f729
 */

undefined4 __watcall signal_(int param_1,int param_2)

{
  int iVar1;
  undefined8 *__return_storage_ptr__;
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  undefined8 uVar2;
  
  if ((param_1 < 1) || (0xc < param_1)) {
    __set_errno_(9,param_2);
    return 3;
  }
  PTR___terminate__00436684 = __sigabort_;
  if ((param_2 != 2) && (param_2 != 3)) {
    uVar2 = (*(code *)PTR___SingleThread__00435f98)();
    if ((*(int *)((int)uVar2 + 0x5c + (int)((ulonglong)uVar2 >> 0x20) * 8) != 0) && (param_1 == 2))
    {
      _control87_(0,0x9f);
    }
  }
  (*(code *)PTR___SingleThread__00435f98)();
  iVar1 = (*(code *)PTR___SingleThread__00435f98)();
  *(undefined4 *)(iVar1 + 0x58 + param_1 * 8) = extraout_ECX;
  __return_storage_ptr__ = (undefined8 *)CtrlHandlerIsNeeded_();
  if (__return_storage_ptr__ != (undefined8 *)0x0) {
    StartCtrlHandler_(__return_storage_ptr__,extraout_EDX,param_1);
    return extraout_EDX_00;
  }
  KillCtrlHandler_((undefined8 *)0x0,extraout_EDX,param_1);
  return extraout_EDX_01;
}


