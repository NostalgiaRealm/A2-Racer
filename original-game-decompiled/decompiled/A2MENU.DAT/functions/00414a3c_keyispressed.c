
/* ==== keyispressed @ 00414a3c ==== 
 * signature: longlong __watcall keyispressed(longlong * __return_storage_ptr__, undefined4 param_1, uint param_2)
 * body: 00414a3c-00414a8a
 */

longlong * __watcall keyispressed(longlong *__return_storage_ptr__,undefined4 param_1,uint param_2)

{
  SHORT SVar1;
  short sVar2;
  
  if (((uint)__return_storage_ptr__ & 0x100) == 0) {
    SVar1 = GetAsyncKeyState(0x10);
    if (SVar1 < 0) {
      return (longlong *)0x0;
    }
    sVar2 = GetAsyncKeyState((int)__return_storage_ptr__);
  }
  else {
    SVar1 = GetAsyncKeyState(0x10);
    if (-1 < SVar1) {
      return (longlong *)0x0;
    }
    sVar2 = GetAsyncKeyState((int)__return_storage_ptr__);
  }
  if (-1 < sVar2) {
    return (longlong *)0x0;
  }
  return (longlong *)0xffffffff;
}


