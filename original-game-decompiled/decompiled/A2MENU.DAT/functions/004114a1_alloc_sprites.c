
/* ==== alloc_sprites @ 004114a1 ==== 
 * signature: undefined8 __watcall alloc_sprites(undefined8 * __return_storage_ptr__, undefined4 param_1, undefined4 param_2)
 * body: 004114a1-00411541
 */

undefined8 * __watcall
alloc_sprites(undefined8 *__return_storage_ptr__,undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined8 *puVar3;
  
  if (DAT_00438328 != 0) {
    free_sprites();
  }
  DAT_00438320 = LocalAlloc(0x40,(int)__return_storage_ptr__ * 0x18);
  if (DAT_00438320 == (HLOCAL)0x0) {
    puVar3 = (undefined8 *)0x7d0;
  }
  else {
    iVar1 = 0;
    DAT_00438324 = __return_storage_ptr__;
    for (iVar2 = 0; iVar2 < (int)DAT_00438324; iVar2 = iVar2 + 1) {
      *(undefined4 *)((int)DAT_00438320 + iVar1 + 8) = 0;
      *(undefined4 *)((int)DAT_00438320 + iVar1 + 0xc) = 0;
      *(undefined4 *)((int)DAT_00438320 + iVar1 + 0x10) = 0;
      *(int *)((int)DAT_00438320 + iVar1 + 0x14) = iVar2;
      *(undefined4 *)((int)DAT_00438320 + iVar1 + 4) = 0;
      iVar1 = iVar1 + 0x18;
    }
    puVar3 = (undefined8 *)0x0;
    DAT_00438328 = 0;
  }
  return puVar3;
}


