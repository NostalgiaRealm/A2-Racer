
/* ==== FUN_00406ab2 @ 00406ab2 ==== 
 * signature: undefined __watcall FUN_00406ab2(int * param_1)
 * body: 00406ab2-00406abf
 */

void __watcall FUN_00406ab2(int *param_1)

{
  int iVar1;
  char *pcVar2;
  int *piVar3;
  int *in_ECX;
  
  if (*in_ECX == 1) {
    iVar1 = FUN_00408060((char *)param_1);
    pcVar2 = (char *)FUN_0040fef0(iVar1);
    piVar3 = (int *)FUN_00408060(pcVar2);
    pcVar2 = (char *)FUN_0040ace0(piVar3);
    FUN_00408060(pcVar2);
    pcVar2 = (char *)(**(code **)(in_ECX[0x133] + 0x1c))();
    iVar1 = FUN_00408060(pcVar2);
    pcVar2 = (char *)FUN_0040dbe0(iVar1);
    piVar3 = (int *)FUN_00408060(pcVar2);
    FUN_00410690(piVar3);
    *in_ECX = 0;
  }
  return;
}


