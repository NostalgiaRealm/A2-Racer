
/* ==== __IOMode_ @ 00420ba3 ==== 
 * signature: longlong __watcall __IOMode_(longlong * __return_storage_ptr__, undefined4 param_1, uint param_2)
 * body: 00420ba3-00420bf7
 */

longlong * __watcall __IOMode_(longlong *__return_storage_ptr__,undefined4 param_1,uint param_2)

{
  longlong *plVar1;
  longlong *extraout_EDX;
  uint uVar2;
  
  if (DAT_00436614 <= __return_storage_ptr__) {
    return (longlong *)0x0;
  }
  if ((int)__return_storage_ptr__ < 4) {
    uVar2 = (int)__return_storage_ptr__ * 4;
    if ((PTR_DAT_00436668[uVar2 + 1] & 0x40) == 0) {
      PTR_DAT_00436668[uVar2 + 1] = PTR_DAT_00436668[uVar2 + 1] | 0x40;
      plVar1 = isatty_(__return_storage_ptr__,__return_storage_ptr__,uVar2);
      __return_storage_ptr__ = extraout_EDX;
      if (plVar1 != (longlong *)0x0) {
        PTR_DAT_00436668[uVar2 + 1] = PTR_DAT_00436668[uVar2 + 1] | 0x20;
      }
    }
  }
  return *(longlong **)(PTR_DAT_00436668 + (int)__return_storage_ptr__ * 4);
}


