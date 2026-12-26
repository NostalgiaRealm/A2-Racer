
/* ==== FUN_0041e6b0 @ 0041e6b0 ==== 
 * signature: uint __watcall FUN_0041e6b0(char * param_1, uint param_2, uint param_3, int * param_4)
 * body: 0041e6b0-0041e7eb
 */

/* WARNING: Type propagation algorithm not settling */

uint __watcall FUN_0041e6b0(char *param_1,uint param_2,uint param_3,int *param_4)

{
  int iVar1;
  uint uVar2;
  char *extraout_EDX;
  char *extraout_EDX_00;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  char *pcVar6;
  int *piVar7;
  char *pcVar8;
  byte bVar9;
  char *in_stack_00000004;
  uint in_stack_00000008;
  uint in_stack_0000000c;
  int *in_stack_00000010;
  
  piVar3 = in_stack_00000010;
  bVar9 = 0;
  piVar4 = (int *)(in_stack_0000000c * in_stack_00000008);
  if (piVar4 == (int *)0x0) {
    return 0;
  }
  piVar5 = piVar4;
  if ((in_stack_00000010[3] & 0x10cU) == 0) {
    in_stack_00000010 = (int *)0x1000;
    piVar7 = (int *)0x1000;
  }
  else {
    piVar7 = (int *)in_stack_00000010[6];
    in_stack_00000010 = piVar7;
  }
  do {
    if (((piVar3[3] & 0x10cU) == 0) || (param_1 = (char *)piVar3[1], (int *)param_1 == (int *)0x0))
    {
      if (piVar5 < piVar7) {
        param_1 = (char *)FUN_00420df0((int *)param_1);
        if ((int *)param_1 == (int *)0xffffffff) {
          return (uint)((int)piVar4 - (int)piVar5) / in_stack_00000008;
        }
        *in_stack_00000004 = (char)param_1;
        piVar7 = (int *)piVar3[6];
        in_stack_00000004 = in_stack_00000004 + 1;
        iVar1 = -1;
        param_2 = (uint)extraout_EDX_00;
        in_stack_00000010 = piVar7;
      }
      else {
        if (piVar7 != (int *)0x0) {
          param_2 = (uint)piVar5 % (uint)piVar7;
        }
        param_1 = (char *)FUN_00420ee0(piVar3[4],(char *)param_2,(DWORD)piVar3);
        if ((int *)param_1 == (int *)0x0) {
          piVar3[3] = piVar3[3] | 0x10;
          return (uint)((int)piVar4 - (int)piVar5) / in_stack_00000008;
        }
        if ((int *)param_1 == (int *)0xffffffff) {
          piVar3[3] = piVar3[3] | 0x20;
          return (uint)((int)piVar4 - (int)piVar5) / in_stack_00000008;
        }
        iVar1 = -(int)param_1;
        in_stack_00000004 = in_stack_00000004 + (int)param_1;
        param_2 = (uint)extraout_EDX;
      }
    }
    else {
      if (piVar5 < param_1) {
        param_1 = (char *)piVar5;
      }
      iVar1 = -(int)param_1;
      pcVar6 = (char *)*piVar3;
      pcVar8 = in_stack_00000004;
      for (uVar2 = (uint)param_1 >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
        *(undefined4 *)pcVar8 = *(undefined4 *)pcVar6;
        pcVar6 = pcVar6 + ((uint)bVar9 * -2 + 1) * 4;
        pcVar8 = pcVar8 + ((uint)bVar9 * -2 + 1) * 4;
      }
      for (uVar2 = (uint)param_1 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
        *pcVar8 = *pcVar6;
        pcVar6 = pcVar6 + (uint)bVar9 * -2 + 1;
        pcVar8 = pcVar8 + (uint)bVar9 * -2 + 1;
      }
      param_2 = *piVar3 + (int)param_1;
      in_stack_00000004 = in_stack_00000004 + (int)param_1;
      piVar3[1] = piVar3[1] - (int)param_1;
      *piVar3 = param_2;
      piVar7 = in_stack_00000010;
    }
    piVar5 = (int *)((int)piVar5 + iVar1);
    if (piVar5 == (int *)0x0) {
      return in_stack_0000000c;
    }
  } while( true );
}


