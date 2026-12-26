
/* ==== FUN_00421470 @ 00421470 ==== 
 * signature: char * __watcall FUN_00421470(undefined4 param_1, char * param_2, uint param_3)
 * body: 00421470-00421568
 */

char * __watcall FUN_00421470(undefined4 param_1,char *param_2,uint param_3)

{
  int iVar1;
  int *piVar2;
  char *pcVar3;
  undefined4 uVar4;
  uint uVar5;
  int extraout_EDX;
  char *extraout_EDX_00;
  char *extraout_EDX_01;
  undefined4 extraout_EDX_02;
  int iVar6;
  char *pcVar7;
  byte bVar8;
  char *in_stack_00000008;
  uint in_stack_0000000c;
  
  piVar2 = DAT_0043f8cc;
  bVar8 = 0;
  if (DAT_0043f8d0 == '\0') {
    piVar2 = (int *)FUN_00424880();
    FUN_004247e0((char *)(piVar2[1] + in_stack_0000000c),extraout_EDX,in_stack_0000000c);
    param_2 = extraout_EDX_00;
  }
  else if (DAT_0043f8d4 == in_stack_0000000c) {
    iVar1 = DAT_0043f8d4 + (*DAT_0043f8cc == 0x2d);
    in_stack_00000008[iVar1] = '0';
    (in_stack_00000008 + iVar1)[1] = '\0';
  }
  pcVar7 = in_stack_00000008;
  if (*piVar2 == 0x2d) {
    *in_stack_00000008 = '-';
    pcVar7 = in_stack_00000008 + 1;
  }
  pcVar3 = (char *)piVar2[1];
  if ((int)pcVar3 < 1) {
    pcVar3 = (char *)FUN_004216f0(pcVar3,(int)param_2);
    *pcVar7 = '0';
    pcVar7 = pcVar7 + 1;
    param_2 = extraout_EDX_01;
  }
  else {
    pcVar7 = pcVar7 + (int)pcVar3;
  }
  if (0 < (int)in_stack_0000000c) {
    uVar4 = FUN_004216f0(pcVar3,(int)param_2);
    iVar6 = CONCAT31((int3)((uint)extraout_EDX_02 >> 8),DAT_0043d72c);
    *pcVar7 = DAT_0043d72c;
    iVar1 = piVar2[1];
    if (iVar1 < 0) {
      if ((DAT_0043f8d0 != '\0') || (-iVar1 <= (int)in_stack_0000000c)) {
        in_stack_0000000c = -iVar1;
      }
      FUN_004216f0((char *)CONCAT31((int3)((uint)uVar4 >> 8),DAT_0043f8d0),iVar6);
      uVar5 = in_stack_0000000c >> 2;
      pcVar7 = pcVar7 + 1;
      while (uVar5 != 0) {
        uVar5 = uVar5 - 1;
        builtin_strncpy(pcVar7,"0000",4);
        pcVar7 = pcVar7 + (uint)bVar8 * -8 + 4;
      }
      for (uVar5 = in_stack_0000000c & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
        *pcVar7 = '0';
        pcVar7 = pcVar7 + (uint)bVar8 * -2 + 1;
      }
    }
  }
  return in_stack_00000008;
}


