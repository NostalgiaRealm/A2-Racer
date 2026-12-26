
/* ==== access_ @ 0042ef3d ==== 
 * signature: longlong __watcall access_(longlong * __return_storage_ptr__, undefined4 param_1, uint param_2)
 * body: 0042ef3d-0042ef6e
 */

longlong * __watcall access_(longlong *__return_storage_ptr__,uint param_1,uint param_2)

{
  DWORD DVar1;
  longlong *plVar2;
  undefined4 extraout_EDX;
  
  DVar1 = GetFileAttributesA((LPCSTR)__return_storage_ptr__);
  if (DVar1 == 0xffffffff) {
    plVar2 = __set_errno_nt_((undefined8 *)0xffffffff,extraout_EDX,param_1);
    return plVar2;
  }
  if (((param_1 & 2) != 0) && ((DVar1 & 1) != 0)) {
    plVar2 = __set_errno_dos_((undefined8 *)0x5,extraout_EDX,param_1);
    return plVar2;
  }
  return (longlong *)0x0;
}


