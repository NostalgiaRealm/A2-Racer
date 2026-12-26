
/* ==== FUN_00411dc8 @ 00411dc8 ==== 
 * signature: undefined __watcall FUN_00411dc8(undefined4 param_1, int param_2)
 * body: 00411dc8-00411e05
 */

void __watcall FUN_00411dc8(int *param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = 1;
  while (iVar4 != 0) {
    iVar4 = 0;
    piVar2 = param_1;
    for (iVar3 = 0; iVar3 < param_2 + -1; iVar3 = iVar3 + 1) {
      iVar1 = piVar2[1];
      if (iVar1 < *piVar2) {
        piVar2[1] = *piVar2;
        iVar4 = iVar4 + 1;
        *piVar2 = iVar1;
      }
      piVar2 = piVar2 + 1;
    }
  }
  return;
}


