
/* ==== FUN_0042369d @ 0042369d ==== 
 * signature: undefined __watcall FUN_0042369d(undefined4 param_1, undefined4 * param_2)
 * body: 0042369d-004236f1
 */

void __watcall FUN_0042369d(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  uint in_EBX;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  puVar2 = &DAT_00459680;
  puVar3 = param_2;
  for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  for (iVar1 = 0; iVar1 != 0; iVar1 = iVar1 + -1) {
    *(undefined1 *)puVar3 = *(undefined1 *)puVar2;
    puVar2 = (undefined4 *)((int)puVar2 + 1);
    puVar3 = (undefined4 *)((int)puVar3 + 1);
  }
  param_2[5] = *(undefined4 *)(DAT_004765a0 + (in_EBX & 0x3ff) * 4);
  *param_2 = param_2[5];
  param_2[1] = *(undefined4 *)(DAT_0047659c + (in_EBX & 0x3ff) * 4);
  param_2[4] = -(float)param_2[1];
  FUN_004232be(param_1,(float *)param_2);
  return;
}


