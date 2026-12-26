
/* ==== FUN_00427880 @ 00427880 ==== 
 * signature: int __watcall FUN_00427880(char * param_1, int param_2)
 * body: 00427880-004278ae
 */

int __watcall FUN_00427880(char *param_1,int param_2)

{
  char *pcVar1;
  int iVar2;
  char *in_stack_00000004;
  int in_stack_00000008;
  
  iVar2 = in_stack_00000008;
  for (pcVar1 = in_stack_00000004; (iVar2 != 0 && (iVar2 = iVar2 + -1, *pcVar1 != '\0'));
      pcVar1 = pcVar1 + 1) {
  }
  if (*pcVar1 != '\0') {
    return in_stack_00000008;
  }
  return (int)pcVar1 - (int)in_stack_00000004;
}


