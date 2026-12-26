
/* ==== __InitFiles_ @ 004399d7 ==== 
 * signature: undefined __watcall __InitFiles_(void)
 * body: 004399d7-00439a4d
 */

void __watcall __InitFiles_(void)

{
  int iVar1;
  undefined8 *puVar2;
  undefined *puVar3;
  undefined4 extraout_EDX;
  undefined8 *in_EBX;
  
  DAT_0045995d = DAT_0045995d & 0xf8 | 4;
  for (puVar3 = &DAT_0045991c; iVar1 = *(int *)(puVar3 + 0xc), iVar1 != 0; puVar3 = puVar3 + 0x1a) {
    in_EBX = malloc_((undefined8 *)0x8,iVar1,in_EBX);
    if (in_EBX == (undefined8 *)0x0) {
      in_EBX = malloc_((undefined8 *)0x8,extraout_EDX,0);
      if (in_EBX == (undefined8 *)0x0) {
        __fatal_runtime_error_(s_Not_enough_memory_to_allocate_fi_00456484,1);
      }
    }
    *(undefined **)((int)in_EBX + 4) = puVar3;
    puVar2 = in_EBX;
    *(undefined8 **)in_EBX = DAT_00481018;
    DAT_00481018 = puVar2;
  }
  DAT_00481014 = iVar1;
  return;
}


