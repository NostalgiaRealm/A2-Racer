
/* ==== __doclose_ @ 0042c832 ==== 
 * signature: uint __watcall __doclose_(undefined4 param_1, int param_2)
 * body: 0042c832-0042c8dc
 */

uint __watcall __doclose_(undefined8 *param_1,int param_2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 *__return_storage_ptr__;
  undefined8 *puVar3;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  undefined4 uVar4;
  undefined4 extraout_EDX_02;
  uint in_EBX;
  longlong alStack_24 [2];
  
  if (*(int *)((int)param_1 + 0xc) == 0) {
    puVar1 = (undefined8 *)0xffffffff;
  }
  else {
    puVar1 = (undefined8 *)0x0;
    if ((*(byte *)((int)param_1 + 0xd) & 0x10) != 0) {
      puVar1 = __flush_(param_1,param_2,in_EBX);
    }
    (*(code *)PTR_FUN_004598d8)();
    puVar3 = __return_storage_ptr__;
    puVar2 = ftell_(__return_storage_ptr__,extraout_EDX,in_EBX);
    uVar4 = extraout_EDX_00;
    if (puVar2 != (undefined8 *)0xffffffff) {
      in_EBX = 0;
      lseek_();
      uVar4 = extraout_EDX_01;
    }
    if (param_2 != 0) {
      puVar2 = __close_(*(undefined8 **)(puVar3 + 2),uVar4,in_EBX);
      puVar1 = (undefined8 *)((uint)puVar1 | (uint)puVar2);
    }
    if ((*(byte *)((int)puVar3 + 0xc) & 8) != 0) {
      free_();
      *(undefined4 *)(puVar3 + 1) = 0;
    }
    if ((*(byte *)((int)puVar3 + 0xd) & 8) != 0) {
      __MkTmpFile_();
      unlink_(alStack_24,extraout_EDX_02,in_EBX);
    }
    (*(code *)PTR_FUN_004598dc)();
    (*(code *)PTR___NTRemoveFileHandle__004598e4)();
  }
  return (uint)puVar1;
}


