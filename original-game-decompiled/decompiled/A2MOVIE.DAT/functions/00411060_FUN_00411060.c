
/* ==== FUN_00411060 @ 00411060 ==== 
 * signature: undefined __watcall FUN_00411060(int * param_1, COLORREF param_2)
 * body: 00411060-00411069;0041106b-004110c1
 */

void __watcall FUN_00411060(int *param_1,COLORREF param_2)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  HDC unaff_ESI;
  int unaff_retaddr;
  int *in_stack_00000004;
  COLORREF in_stack_00000008;
  
  FUN_00409010(param_1);
  iVar1 = *in_stack_00000004;
  iVar2 = (**(code **)(iVar1 + 0x44))();
  if (iVar2 != 0) {
    pcVar3 = FUN_00408490(iVar2);
    FUN_00408230(pcVar3);
  }
  SetPixel(unaff_ESI,unaff_retaddr,(int)in_stack_00000004,in_stack_00000008);
  (**(code **)(iVar1 + 0x68))();
  return;
}


