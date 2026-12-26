
/* ==== FUN_0041905f @ 0041905f ==== 
 * signature: undefined4 __watcall FUN_0041905f(int * param_1)
 * body: 0041905f-0041905f
 */

undefined4 __watcall FUN_0041905f(int *param_1)

{
  code *pcVar1;
  char *pcVar2;
  undefined4 *in_ECX;
  int iVar3;
  undefined4 *puVar4;
  int *in_stack_00000004;
  
  puVar4 = in_ECX + 1;
  for (iVar3 = 0x5b; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar4 = 0;
    puVar4 = puVar4 + 1;
  }
  puVar4 = in_ECX + 0x5c;
  for (iVar3 = 0x5b; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar4 = 0;
    puVar4 = puVar4 + 1;
  }
  iVar3 = *in_stack_00000004;
  in_ECX[1] = 0x16c;
  in_ECX[0x5c] = 0x16c;
  pcVar1 = *(code **)(iVar3 + 0x2c);
  iVar3 = (*pcVar1)();
  if (iVar3 != 0) {
    pcVar2 = FUN_00408490(iVar3);
    FUN_00408060(pcVar2);
  }
  iVar3 = (*pcVar1)();
  if (iVar3 != 0) {
    pcVar2 = FUN_00408490(iVar3);
    FUN_00408060(pcVar2);
  }
  *in_ECX = 1;
  return 0;
}


