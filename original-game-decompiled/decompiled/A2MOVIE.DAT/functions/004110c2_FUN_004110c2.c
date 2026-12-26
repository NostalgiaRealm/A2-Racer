
/* ==== FUN_004110c2 @ 004110c2 ==== 
 * signature: COLORREF __watcall FUN_004110c2(int * param_1)
 * body: 004110c2-00411159
 */

COLORREF __watcall FUN_004110c2(int *param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  char *pcVar4;
  COLORREF CVar5;
  HDC in_EBX;
  int *piVar6;
  int unaff_retaddr;
  int *in_stack_00000004;
  
  if (in_stack_00000004 == (int *)0x0) {
    piVar2 = (int *)0x0;
    piVar6 = DAT_0043ea28;
  }
  else if (in_stack_00000004 == (int *)0x1) {
    piVar2 = (int *)0x0;
    piVar6 = DAT_0043ea2c;
  }
  else {
    piVar2 = (int *)((int)in_stack_00000004 + -2);
    piVar6 = in_stack_00000004;
    if (piVar2 == (int *)0x0) {
      piVar6 = DAT_0043ea10;
    }
  }
  FUN_00409010(piVar2);
  iVar1 = *piVar6;
  iVar3 = (**(code **)(iVar1 + 0x44))(piVar6,&stack0x00000004);
  if (iVar3 != 0) {
    pcVar4 = FUN_00408490(iVar3);
    FUN_00408230(pcVar4);
  }
  CVar5 = GetPixel(in_EBX,unaff_retaddr,(int)in_stack_00000004);
  (**(code **)(iVar1 + 0x68))(piVar6,in_EBX);
  return CVar5;
}


