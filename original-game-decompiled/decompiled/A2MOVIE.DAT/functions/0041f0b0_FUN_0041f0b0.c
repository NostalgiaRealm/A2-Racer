
/* ==== FUN_0041f0b0 @ 0041f0b0 ==== 
 * signature: undefined4 __watcall FUN_0041f0b0(PEXCEPTION_RECORD param_1, PVOID param_2, undefined4 param_3, undefined4 param_4, int * param_5, PVOID param_6, PVOID param_7, char param_8)
 * body: 0041f0b0-0041f17c
 */

undefined4 __watcall
FUN_0041f0b0(PEXCEPTION_RECORD param_1,PVOID param_2,int param_3,undefined4 param_4,int *param_5,
            PVOID param_6,PVOID param_7,char param_8)

{
  undefined4 uVar1;
  PVOID extraout_EDX;
  undefined3 in_stack_00000011;
  int *in_stack_00000014;
  int in_stack_00000018;
  
  if (*in_stack_00000014 != 0x19930520) {
    FUN_0041fb90();
    param_2 = extraout_EDX;
  }
  if ((*(byte *)(param_5 + 1) & 0x66) == 0) {
    if (in_stack_00000014[3] != 0) {
      if (((*param_5 == -0x1f928c9d) && (0x19930520 < (uint)param_5[5])) &&
         (*(code **)(param_5[7] + 8) != (code *)0x0)) {
        uVar1 = (**(code **)(param_5[7] + 8))(param_5,param_6,param_7,_param_8);
        return uVar1;
      }
      FUN_0041f180((PEXCEPTION_RECORD)param_5,param_6,param_3,param_7,(int)param_5,(char)param_6,
                   param_7,_param_8);
    }
  }
  else if ((in_stack_00000014[1] != 0) && (in_stack_00000018 == 0)) {
    FUN_0041f500((int)_param_8,param_2,param_3,(int)param_6);
    return 1;
  }
  return 1;
}


