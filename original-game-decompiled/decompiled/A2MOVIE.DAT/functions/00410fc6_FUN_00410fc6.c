
/* ==== FUN_00410fc6 @ 00410fc6 ==== 
 * signature: undefined __watcall FUN_00410fc6(int * param_1, COLORREF param_2)
 * body: 00410fc6-0041101a
 */

void __watcall FUN_00410fc6(int *param_1,COLORREF param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  char *pcVar4;
  HDC unaff_ESI;
  int *piVar5;
  int unaff_retaddr;
  int *in_stack_00000004;
  COLORREF in_stack_00000008;
  
  if (in_stack_00000004 == (int *)0x0) {
    piVar2 = (int *)0x0;
    piVar5 = DAT_0043ea28;
  }
  else if (in_stack_00000004 == (int *)0x1) {
    piVar2 = (int *)0x0;
    piVar5 = DAT_0043ea2c;
  }
  else {
    piVar2 = (int *)((int)in_stack_00000004 + -2);
    piVar5 = in_stack_00000004;
    if (piVar2 == (int *)0x0) {
      piVar5 = DAT_0043ea10;
    }
  }
  FUN_00409010(piVar2);
  iVar1 = *piVar5;
  iVar3 = (**(code **)(iVar1 + 0x44))(piVar5,&stack0x00000004);
  if (iVar3 != 0) {
    pcVar4 = FUN_00408490(iVar3);
    FUN_00408230(pcVar4);
  }
  SetPixel(unaff_ESI,unaff_retaddr,(int)in_stack_00000004,in_stack_00000008);
  (**(code **)(iVar1 + 0x68))(piVar5,unaff_ESI);
  return;
}


