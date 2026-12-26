
/* ==== FUN_0041abbf @ 0041abbf ==== 
 * signature: undefined __watcall FUN_0041abbf(int * param_1)
 * body: 0041abbf-0041abbf
 */

void __watcall FUN_0041abbf(int *param_1)

{
  int iVar1;
  int *in_ECX;
  
  if (*in_ECX == 1) {
    iVar1 = FUN_0041ab60((int)param_1);
    iVar1 = FUN_0041ab80(iVar1);
    FUN_0041aba0(iVar1);
    SelectObject((HDC)in_ECX[2],(HGDIOBJ)in_ECX[3]);
  }
  return;
}


