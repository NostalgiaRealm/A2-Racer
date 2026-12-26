
/* ==== __close_ @ 0041ca78 ==== 
 * signature: undefined8 __watcall __close_(undefined8 * __return_storage_ptr__, undefined4 param_1, undefined4 param_2)
 * body: 0041ca78-0041cae6
 */

undefined8 * __watcall
__close_(undefined8 *__return_storage_ptr__,undefined4 param_1,undefined4 param_2)

{
  HANDLE hObject;
  int iVar1;
  BOOL BVar2;
  int iVar3;
  int extraout_ECX;
  int extraout_ECX_00;
  undefined4 extraout_EDX;
  
  iVar3 = 0;
  hObject = *(HANDLE *)(DAT_00442974 + (int)__return_storage_ptr__ * 4);
  if ((DAT_00436200 != (code *)0x0) && (iVar1 = (*DAT_004361f4)(), iVar3 = extraout_ECX, iVar1 != 0)
     ) {
    (*DAT_004361f8)();
    (*DAT_00436200)();
    iVar3 = extraout_ECX_00;
  }
  if ((iVar3 == 0) && (BVar2 = CloseHandle(hObject), BVar2 == 0)) {
    __set_errno_(4,extraout_EDX);
    return (undefined8 *)0xffffffff;
  }
  __SetIOMode_(__return_storage_ptr__,0);
  return (undefined8 *)0x0;
}


