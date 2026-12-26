
/* ==== file_delete @ 004110cc ==== 
 * signature: longlong __watcall file_delete(longlong * __return_storage_ptr__, undefined4 param_1, uint param_2)
 * body: 004110cc-004110d0
 * thunk to: unlink_
 */

longlong * __watcall file_delete(longlong *__return_storage_ptr__,undefined4 param_1,uint param_2)

{
  BOOL BVar1;
  longlong *plVar2;
  undefined4 extraout_EDX;
  
  BVar1 = DeleteFileA((LPCSTR)__return_storage_ptr__);
  if (BVar1 == 0) {
    plVar2 = __set_errno_nt_((undefined8 *)0x0,extraout_EDX,param_2);
    return plVar2;
  }
  return (longlong *)0x0;
}


