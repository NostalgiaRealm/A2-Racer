
/* ==== FUN_00408cb8 @ 00408cb8 ==== 
 * signature: undefined4 __watcall FUN_00408cb8(int * param_1)
 * body: 00408cb8-00408da1
 */

undefined4 __watcall FUN_00408cb8(int *param_1)

{
  char *pcVar1;
  int iVar2;
  undefined4 unaff_ESI;
  undefined4 *puVar3;
  byte bVar4;
  int *in_stack_00000004;
  undefined4 local_6c [4];
  undefined4 uStack_5c;
  undefined4 *puStack_c;
  
  bVar4 = 0;
  if (in_stack_00000004 == (int *)0x0) {
    in_stack_00000004 = DAT_0043ea28;
    if (DAT_0043ea34 == 0) {
      return 0;
    }
  }
  else if (in_stack_00000004 == (int *)0x1) {
    in_stack_00000004 = DAT_0043ea2c;
    if (DAT_0043ea38 == 0) {
      return 0;
    }
  }
  else if ((char *)((int)in_stack_00000004 + -2) == (char *)0x0) {
    in_stack_00000004 = DAT_0043ea10;
    if (DAT_0043ea3c == 0) {
      return 0;
    }
  }
  else {
    FUN_00408230((char *)((int)in_stack_00000004 + -2));
  }
  puVar3 = local_6c;
  for (iVar2 = 0x1b; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = 0;
    puVar3 = puVar3 + (uint)bVar4 * -2 + 1;
  }
  local_6c[0] = 0x6c;
  FUN_00409010((int *)0x0);
  iVar2 = (**(code **)(*in_stack_00000004 + 100))(in_stack_00000004,0,local_6c,1,0);
  if (iVar2 != 0) {
    pcVar1 = FUN_00408490(iVar2);
    FUN_00408230(pcVar1);
  }
  *puStack_c = unaff_ESI;
  return uStack_5c;
}


