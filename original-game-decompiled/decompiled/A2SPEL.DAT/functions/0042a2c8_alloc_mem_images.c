
/* ==== alloc_mem_images @ 0042a2c8 ==== 
 * signature: longlong __watcall alloc_mem_images(longlong * __return_storage_ptr__, undefined4 param_1, uint param_2)
 * body: 0042a2c8-0042a33e
 */

longlong * __watcall
alloc_mem_images(longlong *__return_storage_ptr__,undefined4 param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  
  if (0 < (int)__return_storage_ptr__) {
    DAT_0045978c = __return_storage_ptr__;
    DAT_004770f0 = LocalAlloc(0x40,(int)__return_storage_ptr__ << 5);
    if (DAT_004770f0 != (HLOCAL)0x0) {
      iVar1 = 0;
      for (iVar2 = 0; iVar2 < (int)DAT_0045978c; iVar2 = iVar2 + 1) {
        *(undefined4 *)((int)DAT_004770f0 + iVar1) = 0;
        *(undefined4 *)((int)DAT_004770f0 + iVar1 + 0x18) = 4;
        *(undefined4 *)((int)DAT_004770f0 + iVar1 + 0x1c) = 0;
        iVar1 = iVar1 + 0x20;
      }
      DAT_004770f8 = 1;
      return (longlong *)0x0;
    }
  }
  return (longlong *)0x7d0;
}


