
/* ==== FUN_00421680 @ 00421680 ==== 
 * signature: undefined __watcall FUN_00421680(undefined4 param_1, char * param_2, int param_3, uint param_4, int param_5)
 * body: 00421680-004216e4
 */

void __watcall FUN_00421680(undefined4 param_1,char *param_2,int param_3,uint param_4,int param_5)

{
  char *in_stack_00000008;
  int in_stack_0000000c;
  undefined1 *in_stack_00000010;
  
  if ((in_stack_0000000c != 0x65) && (in_stack_0000000c != 0x45)) {
    if (in_stack_0000000c == 0x66) {
      FUN_00421470(in_stack_00000010,(char *)param_5,param_3);
      return;
    }
    FUN_00421570(param_5,in_stack_00000008,param_3,(int)in_stack_00000010);
    return;
  }
  FUN_00421330(in_stack_00000008,in_stack_00000010,param_3,param_5);
  return;
}


