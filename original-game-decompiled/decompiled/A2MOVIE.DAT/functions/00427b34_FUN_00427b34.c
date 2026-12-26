
/* ==== FUN_00427b34 @ 00427b34 ==== 
 * signature: undefined4 * __watcall FUN_00427b34(int * param_1)
 * body: 00427b34-00427b3f
 */

undefined4 * __watcall FUN_00427b34(int *param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  char *pcVar4;
  int iVar5;
  undefined4 *puVar6;
  int *in_stack_00000004;
  
  iVar5 = 0;
  if (in_stack_00000004 != (int *)0x0) {
    iVar1 = *in_stack_00000004;
    piVar2 = in_stack_00000004;
    while (iVar1 != 0) {
      piVar2 = piVar2 + 1;
      iVar5 = iVar5 + 1;
      iVar1 = *piVar2;
    }
    puVar3 = (undefined4 *)FUN_00420d40(iVar5 * 4 + 4);
    puVar6 = puVar3;
    if (puVar3 == (undefined4 *)0x0) {
      __amsg_exit(0);
    }
    pcVar4 = (char *)*in_stack_00000004;
    while (pcVar4 != (char *)0x0) {
      in_stack_00000004 = in_stack_00000004 + 1;
      pcVar4 = FUN_00427c60(pcVar4);
      *puVar3 = pcVar4;
      puVar3 = puVar3 + 1;
      pcVar4 = (char *)*in_stack_00000004;
    }
    *puVar3 = 0;
    return puVar6;
  }
  return (undefined4 *)0x0;
}


