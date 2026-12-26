
/* ==== alloc_animations @ 00415b06 ==== 
 * signature: longlong __watcall alloc_animations(longlong * __return_storage_ptr__, undefined4 param_1, uint param_2)
 * body: 00415b06-00415b6d
 */

longlong * __watcall
alloc_animations(longlong *__return_storage_ptr__,undefined4 param_1,uint param_2)

{
  int iVar1;
  
  DAT_00435f68 = __return_storage_ptr__;
  DAT_00438490 = LocalAlloc(0x40,(int)__return_storage_ptr__ * 0xc);
  if (DAT_00438490 == (HLOCAL)0x0) {
    return (longlong *)0x7d0;
  }
  for (iVar1 = 0; iVar1 < (int)__return_storage_ptr__ * 0xc; iVar1 = iVar1 + 0xc) {
    *(undefined4 *)((int)DAT_00438490 + iVar1 + 8) = 0;
    *(undefined4 *)((int)DAT_00438490 + iVar1 + 4) = 0;
    *(undefined4 *)((int)DAT_00438490 + iVar1) = 0;
  }
  return (longlong *)0x0;
}


