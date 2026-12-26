
/* ==== _CtrlSignalHandler @ 0041f523 ==== 
 * signature: undefined4 __stdcall _CtrlSignalHandler(int param_1)
 * body: 0041f523-0041f546;0041f553-0041f569
 */

undefined4 _CtrlSignalHandler(int param_1)

{
  int iVar1;
  undefined8 *__return_storage_ptr__;
  int extraout_EDX;
  undefined4 unaff_EBX;
  
  if (param_1 == 0) {
    iVar1 = (*(code *)PTR___SingleThread__00435f98)();
    iVar1 = *(int *)(iVar1 + 0x78);
    if (iVar1 == 0) {
      return 0;
    }
    __return_storage_ptr__ = (undefined8 *)0x4;
  }
  else {
    if (param_1 != 1) {
      return 0;
    }
    iVar1 = (*(code *)PTR___SingleThread__00435f98)();
    iVar1 = *(int *)(iVar1 + 0x90);
    if (iVar1 == 0) {
      return 0;
    }
    __return_storage_ptr__ = (undefined8 *)0x7;
  }
  raise_(__return_storage_ptr__,iVar1,unaff_EBX);
  if ((extraout_EDX != 2) && (extraout_EDX != 3)) {
    return 1;
  }
  return 0;
}


