
/* ==== FUN_004111c6 @ 004111c6 ==== 
 * signature: uint __watcall FUN_004111c6(int * param_1, int param_2)
 * body: 004111c6-004111cf
 */

uint __watcall FUN_004111c6(int *param_1,int param_2)

{
  int iVar1;
  code *pcVar2;
  int iVar3;
  COLORREF extraout_EDX;
  COLORREF CVar4;
  int *piVar5;
  undefined4 *puVar6;
  byte bVar7;
  undefined8 uVar8;
  int *in_stack_00000004;
  int *in_stack_00000008;
  undefined4 auStack_6c [4];
  uint *puStack_5c;
  undefined4 uStack_2c;
  int *piStack_10;
  int iStack_c;
  
  bVar7 = 0;
  piVar5 = (int *)0xffffffff;
  FUN_00409010(param_1);
  if (in_stack_00000008 != piVar5) {
    FUN_00411160(in_stack_00000008);
  }
  iVar1 = *in_stack_00000004;
  puVar6 = auStack_6c;
  for (iVar3 = 0x1b; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar6 = 0;
    puVar6 = puVar6 + (uint)bVar7 * -2 + 1;
  }
  pcVar2 = *(code **)(iVar1 + 100);
  auStack_6c[0] = 0x6c;
  uVar8 = (*pcVar2)();
  while (CVar4 = (COLORREF)((ulonglong)uVar8 >> 0x20), (int)uVar8 == -0x7789fde4) {
    uVar8 = (*pcVar2)();
  }
  if ((int)uVar8 == 0) {
    piVar5 = (int *)((1 << ((byte)uStack_2c & 0x1f)) - 1U & *puStack_5c);
    (**(code **)(iVar1 + 0x80))();
    CVar4 = extraout_EDX;
  }
  if (iStack_c != -1) {
    FUN_00411060(piStack_10,CVar4);
  }
  return (uint)piVar5;
}


