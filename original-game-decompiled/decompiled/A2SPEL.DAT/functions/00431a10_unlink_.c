
/* ==== unlink_ @ 00431a10 ==== 
 * signature: longlong __watcall unlink_(longlong * __return_storage_ptr__, undefined4 param_1, uint param_2)
 * body: 00431a10-00431a28
 */

longlong * __watcall unlink_(longlong *__return_storage_ptr__,undefined4 param_1,uint param_2)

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


