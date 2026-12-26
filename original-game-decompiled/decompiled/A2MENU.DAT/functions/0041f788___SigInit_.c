
/* ==== __SigInit_ @ 0041f788 ==== 
 * signature: undefined8 __watcall __SigInit_(undefined8 * __return_storage_ptr__, undefined4 param_1, undefined4 param_2)
 * body: 0041f788-0041f7b4
 */

undefined8 * __watcall
__SigInit_(undefined8 *__return_storage_ptr__,undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  ushort in_DS;
  undefined8 uVar3;
  
  do {
    uVar3 = (*(code *)PTR___SingleThread__00435f98)();
    iVar2 = (int)((ulonglong)uVar3 >> 0x20);
    iVar1 = (int)uVar3 + iVar2;
    *(undefined4 *)(iVar1 + 0x58) = *(undefined4 *)(&DAT_00436480 + iVar2);
    *(undefined4 *)(iVar1 + 0x5c) = *(undefined4 *)(&DAT_00436484 + iVar2);
  } while (iVar2 != 0x60);
  return (undefined8 *)(uint)in_DS;
}


