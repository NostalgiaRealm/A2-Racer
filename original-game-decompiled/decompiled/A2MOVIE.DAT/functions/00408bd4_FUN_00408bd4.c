
/* ==== FUN_00408bd4 @ 00408bd4 ==== 
 * signature: undefined4 __watcall FUN_00408bd4(int * param_1)
 * body: 00408bd4-00408c47;00408c49-00408cb7
 */

undefined4 __watcall FUN_00408bd4(int *param_1)

{
  int *piVar1;
  char *pcVar2;
  int iVar3;
  undefined4 *puVar4;
  byte bVar5;
  int *in_stack_00000004;
  undefined4 local_6c [4];
  undefined4 uStack_5c;
  
  bVar5 = 0;
  if (in_stack_00000004 == (int *)0x0) {
    piVar1 = DAT_0043ea34;
    in_stack_00000004 = DAT_0043ea28;
    if (DAT_0043ea34 == (int *)0x0) {
      return 0;
    }
  }
  else if (in_stack_00000004 == (int *)0x1) {
    piVar1 = DAT_0043ea38;
    in_stack_00000004 = DAT_0043ea2c;
    if (DAT_0043ea38 == (int *)0x0) {
      return 0;
    }
  }
  else if ((char *)((int)in_stack_00000004 + -2) == (char *)0x0) {
    piVar1 = DAT_0043ea3c;
    in_stack_00000004 = DAT_0043ea10;
    if (DAT_0043ea3c == (int *)0x0) {
      return 0;
    }
  }
  else {
    piVar1 = (int *)FUN_00408230((char *)((int)in_stack_00000004 + -2));
  }
  FUN_00409010(piVar1);
  puVar4 = local_6c;
  for (iVar3 = 0x1b; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar4 = 0;
    puVar4 = puVar4 + (uint)bVar5 * -2 + 1;
  }
  local_6c[0] = 0x6c;
  iVar3 = (**(code **)(*in_stack_00000004 + 100))(in_stack_00000004,0,local_6c,1,0);
  if (iVar3 != 0) {
    pcVar2 = FUN_00408490(iVar3);
    FUN_00408230(pcVar2);
  }
  return uStack_5c;
}


