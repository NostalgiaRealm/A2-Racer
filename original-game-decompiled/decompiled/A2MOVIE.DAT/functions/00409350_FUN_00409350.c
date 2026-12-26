
/* ==== FUN_00409350 @ 00409350 ==== 
 * signature: undefined __watcall FUN_00409350(void)
 * body: 00409350-00409376
 */

undefined4 __watcall FUN_00409350(void)

{
  uint *puVar1;
  char *pcVar2;
  int iVar3;
  undefined4 *unaff_retaddr;
  undefined4 in_stack_00000004;
  undefined4 in_stack_00000008;
  undefined4 in_stack_0000000c;
  uint in_stack_00000010;
  uint auStack_6c [23];
  undefined4 uStack_10;
  undefined4 uStack_4;
  
  puVar1 = auStack_6c;
  for (iVar3 = 0x1b; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar1 = 0;
    puVar1 = puVar1 + 1;
  }
  auStack_6c[1] = in_stack_00000010 | 7;
  auStack_6c[3] = in_stack_00000004;
  auStack_6c[2] = in_stack_00000008;
  uStack_4 = in_stack_0000000c;
  auStack_6c[0] = 0x6c;
  iVar3 = (**(code **)(*DAT_0043ea0c + 0x18))(DAT_0043ea0c,auStack_6c,&stack0x00000010,0);
  if (iVar3 != 0) {
    pcVar2 = FUN_00408490(iVar3);
    FUN_00408230(pcVar2);
  }
  iVar3 = (**(code **)*unaff_retaddr)(unaff_retaddr,&DAT_00429848,&uStack_4);
  if (iVar3 != 0) {
    pcVar2 = FUN_00408490(iVar3);
    FUN_00408230(pcVar2);
  }
  return uStack_10;
}


