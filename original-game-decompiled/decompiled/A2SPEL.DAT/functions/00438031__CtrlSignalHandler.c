
/* ==== _CtrlSignalHandler @ 00438031 ==== 
 * signature: undefined4 __stdcall _CtrlSignalHandler(int param_1)
 * body: 00438031-00438054
 */

undefined4 _CtrlSignalHandler(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined8 *__return_storage_ptr__;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  int extraout_EDX;
  undefined4 unaff_EBX;
  
  if (param_1 == 0) {
    iVar2 = (*(code *)PTR_FUN_004598d4)();
    iVar2 = *(int *)(iVar2 + 0x78);
    if (iVar2 == 0) {
      return 0;
    }
    __return_storage_ptr__ = (undefined8 *)&DAT_00000004;
    uVar1 = extraout_ECX;
  }
  else {
    if (param_1 != 1) {
      return 0;
    }
    iVar2 = (*(code *)PTR_FUN_004598d4)();
    iVar2 = *(int *)(iVar2 + 0x90);
    if (iVar2 == 0) {
      return 0;
    }
    __return_storage_ptr__ = (undefined8 *)0x7;
    uVar1 = extraout_ECX_00;
  }
  raise_(__return_storage_ptr__,iVar2,unaff_EBX);
  uVar1 = FUN_00438078(uVar1,extraout_EDX);
  return uVar1;
}


