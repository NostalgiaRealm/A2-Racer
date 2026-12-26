
/* ==== FUN_004120e0 @ 004120e0 ==== 
 * signature: undefined4 __watcall FUN_004120e0(int param_1)
 * body: 004120e0-00412192
 */

undefined4 __watcall FUN_004120e0(int param_1)

{
  char *pcVar1;
  char *pcVar2;
  int in_stack_00000004;
  
  if ((in_stack_00000004 < 0) || (DAT_004343f0 <= in_stack_00000004)) {
    FUN_00408230((char *)param_1);
  }
  pcVar2 = (char *)(in_stack_00000004 * 0x20);
  if (*(int *)(pcVar2 + DAT_0043ee40 + 0x18) == 2) {
    pcVar1 = pcVar2 + DAT_0043ee40 + 0x1c;
    if (*(int *)(pcVar2 + DAT_0043ee40 + 0x1c) != 0) {
      pcVar1[0] = '\0';
      pcVar1[1] = '\0';
      pcVar1[2] = '\0';
      pcVar1[3] = '\0';
      (**(code **)(**(int **)(pcVar2 + DAT_0043ee40 + 4) + 8))(*(int **)(pcVar2 + DAT_0043ee40 + 4))
      ;
    }
  }
  else {
    if (*(int *)(pcVar2 + DAT_0043ee40 + 0x18) != 4) {
      FUN_00408230(pcVar2);
      return 0;
    }
    pcVar1 = pcVar2 + DAT_0043ee40 + 0x1c;
    if (*(int *)(pcVar2 + DAT_0043ee40 + 0x1c) != 0) {
      pcVar1[0] = '\0';
      pcVar1[1] = '\0';
      pcVar1[2] = '\0';
      pcVar1[3] = '\0';
      FUN_0041ed70(pcVar2);
      return 0;
    }
  }
  return 0;
}


