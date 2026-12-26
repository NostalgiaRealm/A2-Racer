
/* ==== alloc_animations @ 00429f4e ==== 
 * signature: longlong __watcall alloc_animations(longlong * __return_storage_ptr__, undefined4 param_1, uint param_2)
 * body: 00429f4e-00429fb5
 */

longlong * __watcall
alloc_animations(longlong *__return_storage_ptr__,undefined4 param_1,uint param_2)

{
  int iVar1;
  
  DAT_00459788 = __return_storage_ptr__;
  DAT_004770e8 = LocalAlloc(0x40,(int)__return_storage_ptr__ * 0xc);
  if (DAT_004770e8 == (HLOCAL)0x0) {
    return (longlong *)0x7d0;
  }
  for (iVar1 = 0; iVar1 < (int)__return_storage_ptr__ * 0xc; iVar1 = iVar1 + 0xc) {
    *(undefined4 *)((int)DAT_004770e8 + iVar1 + 8) = 0;
    *(undefined4 *)((int)DAT_004770e8 + iVar1 + 4) = 0;
    *(undefined4 *)((int)DAT_004770e8 + iVar1) = 0;
  }
  return (longlong *)0x0;
}


