
/* ==== FUN_00422450 @ 00422450 ==== 
 * signature: undefined __watcall FUN_00422450(char * param_1, int param_2, int * param_3, int * param_4)
 * body: 00422450-0042248c
 */

void __watcall FUN_00422450(char *param_1,int param_2,int *param_3,int *param_4)

{
  char cVar1;
  int *extraout_EDX;
  char *in_stack_00000004;
  int in_stack_00000008;
  int *in_stack_0000000c;
  int *in_stack_00000010;
  
  do {
    if (in_stack_00000008 < 1) {
      return;
    }
    in_stack_00000008 = in_stack_00000008 + -1;
    cVar1 = *in_stack_00000004;
    in_stack_00000004 = in_stack_00000004 + 1;
    FUN_004223c0((int)cVar1,(int *)param_2,in_stack_0000000c);
    param_2 = (int)extraout_EDX;
  } while (*in_stack_00000010 != -1);
  return;
}


