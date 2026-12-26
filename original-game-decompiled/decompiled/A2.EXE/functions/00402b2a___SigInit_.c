
/* ==== __SigInit_ @ 00402b2a ==== 
 * signature: undefined8 __watcall __SigInit_(undefined8 * __return_storage_ptr__, undefined4 param_1, undefined4 param_2)
 * body: 00402b2a-00402b56
 */

undefined8 * __watcall
__SigInit_(undefined8 *__return_storage_ptr__,undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  ushort in_DS;
  undefined8 uVar3;
  
  do {
    uVar3 = (*(code *)PTR_FUN_004059f0)();
    iVar2 = (int)((ulonglong)uVar3 >> 0x20);
    iVar1 = (int)uVar3 + iVar2;
    *(undefined4 *)(iVar1 + 0x58) = *(undefined4 *)(&DAT_00405a54 + iVar2);
    *(undefined4 *)(iVar1 + 0x5c) = *(undefined4 *)(&DAT_00405a58 + iVar2);
  } while (iVar2 != 0x60);
  return (undefined8 *)(uint)in_DS;
}


