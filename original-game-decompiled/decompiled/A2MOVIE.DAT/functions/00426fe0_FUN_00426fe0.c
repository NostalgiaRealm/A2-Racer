
/* ==== FUN_00426fe0 @ 00426fe0 ==== 
 * signature: int __watcall FUN_00426fe0(short * param_1, int param_2)
 * body: 00426fe0-00427011
 */

int __watcall FUN_00426fe0(short *param_1,int param_2)

{
  short *psVar1;
  int iVar2;
  short *in_stack_00000004;
  int in_stack_00000008;
  
  psVar1 = in_stack_00000004;
  iVar2 = in_stack_00000008;
  if (in_stack_00000008 != 0) {
    do {
      if (*psVar1 == 0) break;
      psVar1 = psVar1 + 1;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
    if ((iVar2 != 0) && (*psVar1 == 0)) {
      return ((int)psVar1 - (int)in_stack_00000004 >> 1) + 1;
    }
  }
  return in_stack_00000008;
}


