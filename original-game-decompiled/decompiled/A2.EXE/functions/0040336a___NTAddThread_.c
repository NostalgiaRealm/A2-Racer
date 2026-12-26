
/* ==== __NTAddThread_ @ 0040336a ==== 
 * signature: longlong __watcall __NTAddThread_(longlong * __return_storage_ptr__, undefined4 param_1, uint param_2)
 * body: 0040336a-004033b6
 */

longlong * __watcall
__NTAddThread_(longlong *__return_storage_ptr__,undefined4 param_1,uint param_2)

{
  undefined8 *lpTlsValue;
  int iVar1;
  longlong *plVar2;
  
  if (DAT_004059ec == 0xffffffff) {
    return (longlong *)0x0;
  }
  lpTlsValue = __InitThreadData_(__return_storage_ptr__,param_1,param_2);
  plVar2 = (longlong *)0x0;
  if (lpTlsValue != (undefined8 *)0x0) {
    iVar1 = __AddThreadData_(*(undefined4 *)((int)lpTlsValue + 0xda),(int)lpTlsValue);
    if (iVar1 == 0) {
      free_();
      return (longlong *)0x0;
    }
    TlsSetValue(DAT_004059ec,lpTlsValue);
    plVar2 = (longlong *)0x1;
  }
  return plVar2;
}


