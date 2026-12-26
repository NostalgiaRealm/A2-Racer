
/* ==== FUN_004095a0 @ 004095a0 ==== 
 * signature: undefined __watcall FUN_004095a0(void)
 * body: 004095a0-004095d2;004095d4-0040963a
 */

undefined4 __watcall FUN_004095a0(void)

{
  char *pcVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 in_stack_00000004;
  undefined4 in_stack_00000008;
  undefined4 in_stack_0000000c;
  undefined4 *in_stack_00000010;
  undefined4 auStack_6c [18];
  undefined4 auStack_24 [8];
  undefined4 uStack_4;
  
  puVar3 = auStack_6c;
  for (iVar2 = 0x1b; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
  }
  auStack_6c[2] = in_stack_00000008;
  auStack_6c[3] = in_stack_00000004;
  uStack_4 = in_stack_0000000c;
  auStack_6c[0] = 0x6c;
  auStack_6c[1] = 0x1007;
  puVar3 = in_stack_00000010;
  puVar4 = auStack_24;
  for (iVar2 = 8; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  iVar2 = (**(code **)(*DAT_0043ea0c + 0x18))(DAT_0043ea0c,auStack_6c,&stack0x0000000c,0);
  if (iVar2 != 0) {
    pcVar1 = FUN_00408490(iVar2);
    FUN_00408230(pcVar1);
  }
  return uStack_4;
}


