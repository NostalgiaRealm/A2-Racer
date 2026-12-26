
/* ==== FUN_00425cfa @ 00425cfa ==== 
 * signature: longlong __watcall FUN_00425cfa(longlong * __return_storage_ptr__, undefined4 param_1, uint param_2)
 * body: 00425cfa-00425cfb
 */

longlong * __watcall FUN_00425cfa(longlong *__return_storage_ptr__,undefined4 param_1,uint param_2)

{
  int iVar1;
  undefined4 extraout_EDX;
  int extraout_EDX_00;
  int iVar2;
  
  *(char *)__return_storage_ptr__ = (char)*__return_storage_ptr__ + (char)__return_storage_ptr__;
  if (DAT_004767d0 == 0) {
    DAT_004767c8 = LocalAlloc(0x40,(int)__return_storage_ptr__ * 0x21);
    if (DAT_004767c8 == (HLOCAL)0x0) {
      debugmsg(0,extraout_EDX,(byte *)__return_storage_ptr__);
      return (longlong *)0x7d0;
    }
    debugmsg(DAT_004767c8,0,(byte *)__return_storage_ptr__);
    DAT_004767d0 = 1;
    iVar2 = extraout_EDX_00;
    DAT_004767cc = __return_storage_ptr__;
    for (iVar1 = 0; iVar1 < (int)DAT_004767cc; iVar1 = iVar1 + 1) {
      *(undefined1 *)(iVar2 + 0x20 + (int)DAT_004767c8) = 0;
      iVar2 = iVar2 + 0x21;
    }
  }
  return (longlong *)0x0;
}


