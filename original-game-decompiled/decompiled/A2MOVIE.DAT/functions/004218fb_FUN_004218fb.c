
/* ==== FUN_004218fb @ 004218fb ==== 
 * signature: uint __watcall FUN_004218fb(uint param_1, int * param_2)
 * body: 004218fb-004218ff
 */

uint __watcall FUN_004218fb(uint param_1,int *param_2)

{
  uint uVar1;
  uint uVar2;
  byte bVar3;
  undefined3 extraout_var;
  int *piVar4;
  int *piVar5;
  undefined *puVar6;
  int *extraout_EDX;
  int *extraout_EDX_00;
  char *pcVar7;
  uint uVar8;
  uint uVar9;
  byte in_stack_00000004;
  int *in_stack_00000008;
  
  uVar9 = in_stack_00000008[3];
  uVar1 = in_stack_00000008[4];
  if (((uVar9 & 0x82) == 0) || ((uVar9 & 0x40) != 0)) {
LAB_00421a20:
    in_stack_00000008[3] = uVar9 | 0x20;
    return 0xffffffff;
  }
  uVar8 = 0;
  if ((uVar9 & 1) != 0) {
    in_stack_00000008[1] = 0;
    if ((uVar9 & 0x10) == 0) goto LAB_00421a20;
    *in_stack_00000008 = in_stack_00000008[2];
    in_stack_00000008[3] = uVar9 & 0xfffffffe;
  }
  uVar9 = in_stack_00000008[3];
  in_stack_00000008[1] = 0;
  piVar5 = (int *)(uVar9 & 0xffffffef | 2);
  in_stack_00000008[3] = (int)piVar5;
  if ((uVar9 & 0x10c) == 0) {
    if ((in_stack_00000008 == (int *)&DAT_0043d788) ||
       (piVar4 = piVar5, in_stack_00000008 == (int *)&DAT_0043d7a8)) {
      bVar3 = FUN_00424bf0((uint)piVar5);
      piVar5 = (int *)CONCAT31(extraout_var,bVar3);
      piVar4 = (int *)0x0;
      param_2 = extraout_EDX;
      if (piVar5 != (int *)0x0) goto LAB_00421973;
    }
    piVar5 = (int *)FUN_00423ec0(piVar4);
    param_2 = extraout_EDX_00;
  }
LAB_00421973:
  if ((in_stack_00000008[3] & 0x108U) == 0) {
    uVar9 = 1;
    uVar8 = FUN_004249d0((uint)piVar5,(char *)param_2,uVar8);
  }
  else {
    uVar2 = in_stack_00000008[2];
    uVar9 = *in_stack_00000008 - uVar2;
    pcVar7 = (char *)(uVar2 + 1);
    *in_stack_00000008 = (int)pcVar7;
    in_stack_00000008[1] = in_stack_00000008[6] + -1;
    if ((int)uVar8 < (int)uVar9) {
      uVar8 = FUN_004249d0(uVar2,pcVar7,uVar8);
      *(byte *)in_stack_00000008[2] = in_stack_00000004;
    }
    else {
      if (uVar1 == 0xffffffff) {
        puVar6 = &DAT_0043b2c8;
      }
      else {
        pcVar7 = (char *)((int)uVar1 >> 5);
        puVar6 = (undefined *)((&DAT_00440a80)[(int)pcVar7] + (uVar1 & 0x1f) * 8);
      }
      if ((puVar6[4] & 0x20) != 0) {
        FUN_00422bd0((uint)puVar6,(LONG)pcVar7,uVar8);
      }
      *(byte *)in_stack_00000008[2] = in_stack_00000004;
    }
  }
  if (uVar8 != uVar9) {
    in_stack_00000008[3] = in_stack_00000008[3] | 0x20;
    return 0xffffffff;
  }
  return (uint)in_stack_00000004;
}


