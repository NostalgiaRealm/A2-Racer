
/* ==== __IOMode_ @ 0043996d ==== 
 * signature: longlong __watcall __IOMode_(longlong * __return_storage_ptr__, undefined4 param_1, uint param_2)
 * body: 0043996d-004399c1
 */

longlong * __watcall __IOMode_(longlong *__return_storage_ptr__,undefined4 param_1,uint param_2)

{
  longlong *plVar1;
  longlong *extraout_EDX;
  uint uVar2;
  
  if (DAT_00459e48 <= __return_storage_ptr__) {
    return (longlong *)0x0;
  }
  if ((int)__return_storage_ptr__ < 4) {
    uVar2 = (int)__return_storage_ptr__ * 4;
    if ((PTR_DAT_00459e9c[uVar2 + 1] & 0x40) == 0) {
      PTR_DAT_00459e9c[uVar2 + 1] = PTR_DAT_00459e9c[uVar2 + 1] | 0x40;
      plVar1 = isatty_(__return_storage_ptr__,__return_storage_ptr__,uVar2);
      __return_storage_ptr__ = extraout_EDX;
      if (plVar1 != (longlong *)0x0) {
        PTR_DAT_00459e9c[uVar2 + 1] = PTR_DAT_00459e9c[uVar2 + 1] | 0x20;
      }
    }
  }
  return *(longlong **)(PTR_DAT_00459e9c + (int)__return_storage_ptr__ * 4);
}


