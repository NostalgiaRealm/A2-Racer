
/* ==== FUN_00410950 @ 00410950 ==== 
 * signature: int __watcall FUN_00410950(int param_1, int param_2, int param_3, char * param_4)
 * body: 00410950-004109b8
 */

int __watcall FUN_00410950(int param_1,int param_2,int param_3,char *param_4)

{
  int *piVar1;
  int c;
  int in_stack_00000004;
  int in_stack_00000008;
  int in_stack_0000000c;
  char local_190 [400];
  
  piVar1 = (int *)FUN_0041ea70(&stack0x00000014,local_190,(undefined4 *)param_3);
  FUN_0041abc0(piVar1);
  c = lstrlenA(local_190);
  TextOutA(*(HDC *)(in_stack_00000004 + 0x10),in_stack_00000008,in_stack_0000000c,local_190,c);
  return (int)piVar1;
}


