
/* ==== FUN_0041158d @ 0041158d ==== 
 * signature: undefined __watcall FUN_0041158d(undefined4 param_1, undefined4 param_2)
 * body: 0041158d-00411600
 */

void __watcall FUN_0041158d(undefined8 *param_1,undefined4 param_2)

{
  undefined8 *puVar1;
  int iVar2;
  int extraout_EDX;
  undefined4 in_EBX;
  int iVar3;
  float10 fVar4;
  
  puVar1 = rand_(param_1,param_2,in_EBX);
  iVar3 = (int)puVar1 % 2 + 4;
  iVar2 = 0;
  while (iVar2 < iVar3) {
    fVar4 = __CHP();
    FUN_00413dca((int)ROUND(fVar4));
    iVar2 = extraout_EDX;
  }
  return;
}


