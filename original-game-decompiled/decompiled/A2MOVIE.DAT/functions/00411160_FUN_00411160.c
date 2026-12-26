
/* ==== FUN_00411160 @ 00411160 ==== 
 * signature: COLORREF __watcall FUN_00411160(int * param_1)
 * body: 00411160-004111c5
 */

COLORREF __watcall FUN_00411160(int *param_1)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  COLORREF CVar4;
  HDC in_EBX;
  int unaff_retaddr;
  int *in_stack_00000004;
  
  FUN_00409010(param_1);
  iVar1 = *in_stack_00000004;
  iVar2 = (**(code **)(iVar1 + 0x44))();
  if (iVar2 != 0) {
    pcVar3 = FUN_00408490(iVar2);
    FUN_00408230(pcVar3);
  }
  CVar4 = GetPixel(in_EBX,unaff_retaddr,(int)in_stack_00000004);
  (**(code **)(iVar1 + 0x68))();
  return CVar4;
}


