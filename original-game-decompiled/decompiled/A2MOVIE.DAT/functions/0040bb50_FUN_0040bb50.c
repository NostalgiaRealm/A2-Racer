
/* ==== FUN_0040bb50 @ 0040bb50 ==== 
 * signature: undefined __watcall FUN_0040bb50(int param_1, int param_2, int param_3, int param_4, int param_5)
 * body: 0040bb50-0040bb8f;0040bb91-0040bbdc
 */

void __watcall FUN_0040bb50(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  int in_stack_00000008;
  LPCSTR in_stack_0000000c;
  char *in_stack_00000010;
  int in_stack_00000014;
  CHAR local_34 [52];
  
  GetWindowTextA(*(HWND *)(DAT_0043eaa8 + 0x18 + param_5 * 0x1c),local_34,0x32);
  if (in_stack_00000008 == 0) {
    FUN_0040b830((int)local_34,in_stack_0000000c,param_3,in_stack_00000014);
    return;
  }
  if ((char *)(in_stack_00000008 + -1) != (char *)0x0) {
    FUN_00408230((char *)(in_stack_00000008 + -1));
    return;
  }
  FUN_0040b940((int)local_34,in_stack_00000010,param_3,in_stack_00000014);
  return;
}


