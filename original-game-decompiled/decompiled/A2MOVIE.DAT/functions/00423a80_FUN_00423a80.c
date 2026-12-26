
/* ==== FUN_00423a80 @ 00423a80 ==== 
 * signature: int __watcall FUN_00423a80(short * param_1)
 * body: 00423a80-00423a9d
 */

int __watcall FUN_00423a80(short *param_1)

{
  short sVar1;
  short *psVar2;
  short *in_stack_00000004;
  
  sVar1 = *in_stack_00000004;
  psVar2 = in_stack_00000004;
  while (psVar2 = psVar2 + 1, sVar1 != 0) {
    sVar1 = *psVar2;
  }
  return ((int)psVar2 - (int)in_stack_00000004 >> 1) + -1;
}


