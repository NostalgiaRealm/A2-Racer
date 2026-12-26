
/* ==== FUN_004174b0 @ 004174b0 ==== 
 * signature: undefined4 __watcall FUN_004174b0(int param_1, undefined4 param_2)
 * body: 004174b0-0041756b
 */

undefined4 __watcall FUN_004174b0(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int iVar2;
  char *pcVar3;
  int in_stack_00000004;
  int *in_stack_00000008;
  
  pcVar3 = DAT_0043f0f0;
  if (DAT_0043f0f0 == (char *)0x0) {
    pcVar3 = (char *)FUN_00408230((char *)0x0);
  }
  if ((in_stack_00000004 < 0) ||
     (pcVar3 = DAT_0043f0f4, *(int *)(DAT_0043f0f4 + 100) <= in_stack_00000004)) {
    FUN_00408230(pcVar3);
  }
  puVar1 = (undefined4 *)(*(int *)(DAT_0043f0f4 + 0x68) + in_stack_00000004 * 0xc);
  iVar2 = puVar1[2];
  if (iVar2 == 0) {
    FUN_00408230((char *)0x0);
  }
  else {
    if (iVar2 == 1) {
      initrandnext_(in_stack_00000008,*(undefined4 *)*puVar1);
      return 0;
    }
    if (iVar2 == 2) {
      initrandnext_((int *)(puVar1[1] * 0x20),*(undefined4 *)(puVar1[1] * 0x20 + DAT_0043ee40 + 4));
      return 0;
    }
  }
  return 0;
}


