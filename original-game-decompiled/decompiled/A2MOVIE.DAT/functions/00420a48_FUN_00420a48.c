
/* ==== FUN_00420a48 @ 00420a48 ==== 
 * signature: undefined4 __watcall FUN_00420a48(int param_1, PVOID param_2, undefined4 param_3)
 * body: 00420a48-00420b04
 */

undefined4 __watcall FUN_00420a48(int param_1,PVOID param_2,undefined4 param_3)

{
  PVOID pvVar1;
  int iVar2;
  int extraout_ECX;
  int extraout_EDX;
  undefined1 *puVar3;
  int iVar4;
  int iVar5;
  int in_stack_00000004;
  int in_stack_00000008;
  undefined1 *puVar6;
  undefined1 local_c [8];
  
  puVar6 = &stack0xfffffffc;
  puVar3 = &stack0xfffffffc;
  if ((*(uint *)(in_stack_00000004 + 4) & 6) == 0) {
    *(undefined1 **)(in_stack_00000008 + -4) = local_c;
    iVar5 = *(int *)(in_stack_00000008 + 8);
    for (iVar4 = *(int *)(in_stack_00000008 + 0xc); iVar4 != -1;
        iVar4 = *(int *)(iVar5 + iVar4 * 0xc)) {
      if (*(int *)(iVar5 + 4 + iVar4 * 0xc) != 0) {
        pvVar1 = (PVOID)(**(code **)(iVar5 + 4 + iVar4 * 0xc))(puVar3,iVar4,puVar6);
        in_stack_00000008 = *(int *)(puVar3 + 0xc);
        if (pvVar1 != (PVOID)0x0) {
          if ((int)pvVar1 < 0) {
            return 0;
          }
          iVar5 = *(int *)(in_stack_00000008 + 8);
          iVar2 = __global_unwind2(pvVar1);
          puVar3 = (undefined1 *)(in_stack_00000008 + 0x10);
          __local_unwind2(iVar2,extraout_EDX);
          FUN_0041e206();
          *(undefined4 *)(in_stack_00000008 + 0xc) = *(undefined4 *)(iVar5 + extraout_ECX * 4);
          (**(code **)(iVar5 + 8 + extraout_ECX * 4))();
        }
      }
      iVar5 = *(int *)(in_stack_00000008 + 8);
    }
  }
  else {
    __local_unwind2(in_stack_00000004,(int)param_2);
  }
  return 1;
}


