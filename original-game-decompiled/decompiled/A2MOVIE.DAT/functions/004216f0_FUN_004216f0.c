
/* ==== FUN_004216f0 @ 004216f0 ==== 
 * signature: undefined __watcall FUN_004216f0(char * param_1, int param_2)
 * body: 004216f0-00421718
 */

void __watcall FUN_004216f0(char *param_1,int param_2)

{
  char cVar1;
  int iVar2;
  uint in_EBX;
  char *pcVar3;
  char *in_stack_00000004;
  int in_stack_00000008;
  
  if (in_stack_00000008 != 0) {
    iVar2 = -1;
    pcVar3 = in_stack_00000004;
    do {
      if (iVar2 == 0) break;
      iVar2 = iVar2 + -1;
      cVar1 = *pcVar3;
      pcVar3 = pcVar3 + 1;
    } while (cVar1 != '\0');
    FUN_00423720((undefined4 *)0x0,(undefined4 *)in_stack_00000004,in_EBX);
  }
  return;
}


