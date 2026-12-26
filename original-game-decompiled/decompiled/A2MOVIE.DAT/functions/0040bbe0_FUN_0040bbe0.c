
/* ==== FUN_0040bbe0 @ 0040bbe0 ==== 
 * signature: undefined __watcall FUN_0040bbe0(int param_1, char * param_2, int param_3, int param_4, int param_5, int param_6)
 * body: 0040bbe0-0040bc45
 */

void __watcall
FUN_0040bbe0(int param_1,char *param_2,int param_3,int param_4,int param_5,int param_6)

{
  int in_stack_0000000c;
  int in_stack_00000010;
  char *in_stack_00000014;
  
  if (in_stack_0000000c == 0) {
    FUN_0040b830(in_stack_00000010,(LPCSTR)param_5,param_3,param_6);
    return;
  }
  if (in_stack_0000000c != 1) {
    FUN_00408230((char *)param_5);
    return;
  }
  FUN_0040b940(param_6,in_stack_00000014,param_3,param_5);
  return;
}


