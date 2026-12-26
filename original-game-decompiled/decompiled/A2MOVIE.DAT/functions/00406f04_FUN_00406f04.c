
/* ==== FUN_00406f04 @ 00406f04 ==== 
 * signature: int __watcall FUN_00406f04(int param_1, int param_2, int param_3)
 * body: 00406f04-00406f0f
 */

int __watcall FUN_00406f04(int param_1,int param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  int in_stack_00000004;
  int in_stack_00000008;
  int in_stack_0000000c;
  
  iVar1 = 0;
  piVar2 = &DAT_0042ec9c;
  while (((piVar2[-1] != in_stack_00000004 || (*piVar2 != in_stack_00000008)) ||
         (piVar2[1] != in_stack_0000000c))) {
    piVar2 = piVar2 + 5;
    iVar1 = iVar1 + 1;
    if (0x42ee03 < (int)piVar2) {
      return -1;
    }
  }
  return iVar1;
}


