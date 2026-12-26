
/* ==== alloc_mem_images @ 00411600 ==== 
 * signature: longlong __watcall alloc_mem_images(longlong * __return_storage_ptr__, undefined4 param_1, uint param_2)
 * body: 00411600-00411676
 */

longlong * __watcall
alloc_mem_images(longlong *__return_storage_ptr__,undefined4 param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  
  if (0 < (int)__return_storage_ptr__) {
    DAT_00435e8c = __return_storage_ptr__;
    DAT_00438310 = LocalAlloc(0x40,(int)__return_storage_ptr__ << 5);
    if (DAT_00438310 != (HLOCAL)0x0) {
      iVar1 = 0;
      for (iVar2 = 0; iVar2 < (int)DAT_00435e8c; iVar2 = iVar2 + 1) {
        *(undefined4 *)((int)DAT_00438310 + iVar1) = 0;
        *(undefined4 *)((int)DAT_00438310 + iVar1 + 0x18) = 4;
        *(undefined4 *)((int)DAT_00438310 + iVar1 + 0x1c) = 0;
        iVar1 = iVar1 + 0x20;
      }
      DAT_00438318 = 1;
      return (longlong *)0x0;
    }
  }
  return (longlong *)0x7d0;
}


