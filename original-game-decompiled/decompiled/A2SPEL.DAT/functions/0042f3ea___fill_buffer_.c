
/* ==== __fill_buffer_ @ 0042f3ea ==== 
 * signature: undefined8 __watcall __fill_buffer_(undefined8 * __return_storage_ptr__, undefined4 param_1, undefined4 param_2)
 * body: 0042f3ea-0042f495
 */

undefined8 * __watcall
__fill_buffer_(undefined8 *__return_storage_ptr__,undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  uint uVar2;
  undefined8 *puVar3;
  DWORD DVar4;
  undefined4 extraout_EDX;
  uint uVar5;
  
  if (*(int *)(__return_storage_ptr__ + 1) == 0) {
    __ioalloc_(__return_storage_ptr__);
    param_1 = extraout_EDX;
  }
  if (((*(byte *)((int)__return_storage_ptr__ + 0xd) & 0x20) != 0) &&
     ((*(byte *)((int)__return_storage_ptr__ + 0xd) & 6) != 0)) {
    __flushall_((undefined8 *)0x2000,param_1,param_2);
  }
  uVar1 = *(undefined4 *)(__return_storage_ptr__ + 1);
  *(undefined4 *)__return_storage_ptr__ = uVar1;
  uVar2 = *(uint *)((int)__return_storage_ptr__ + 0xc);
  uVar5 = CONCAT22((short)((uint)uVar1 >> 0x10),
                   CONCAT11(*(undefined1 *)((int)__return_storage_ptr__ + 0xc),(char)uVar1)) &
          0xfffffbff;
  *(char *)((int)__return_storage_ptr__ + 0xc) = (char)(uVar5 >> 8);
  if (((uVar2 & 0x2400) == 0x2400) && (*(int *)(__return_storage_ptr__ + 2) == 0)) {
    *(undefined4 *)((int)__return_storage_ptr__ + 4) = 0;
    puVar3 = getche_((undefined8 *)0x2400,uVar5,0);
    if (puVar3 != (undefined8 *)0xffffffff) {
      **(undefined1 **)__return_storage_ptr__ = (char)puVar3;
      *(undefined4 *)((int)__return_storage_ptr__ + 4) = 1;
    }
  }
  else {
    DVar4 = __qread_();
    *(DWORD *)((int)__return_storage_ptr__ + 4) = DVar4;
  }
  if (*(int *)((int)__return_storage_ptr__ + 4) < 1) {
    if (*(int *)((int)__return_storage_ptr__ + 4) == 0) {
      *(byte *)((int)__return_storage_ptr__ + 0xc) =
           *(byte *)((int)__return_storage_ptr__ + 0xc) | 0x10;
    }
    else {
      *(undefined4 *)((int)__return_storage_ptr__ + 4) = 0;
      *(byte *)((int)__return_storage_ptr__ + 0xc) =
           *(byte *)((int)__return_storage_ptr__ + 0xc) | 0x20;
    }
  }
  return *(undefined8 **)((int)__return_storage_ptr__ + 4);
}


