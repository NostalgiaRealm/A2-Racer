
/* ==== FUN_00422744 @ 00422744 ==== 
 * signature: undefined __watcall FUN_00422744(undefined4 param_1, float param_2, undefined4 param_3, float param_4)
 * body: 00422744-00422810
 */

void __watcall FUN_00422744(undefined4 param_1,float param_2,undefined4 param_3,float param_4)

{
  undefined4 extraout_EAX;
  undefined4 extraout_EAX_00;
  int extraout_EAX_01;
  int extraout_EDX;
  int extraout_EDX_00;
  float10 fVar1;
  float in_stack_00000008;
  float in_stack_00000010;
  
  if (in_stack_00000010 - in_stack_00000008 == 0.0) {
    __CHP();
    fVar1 = __CHP();
    FUN_004226c3(extraout_EAX,(int)ROUND(fVar1));
    __CHP();
    FUN_004226c3(param_1,extraout_EDX);
  }
  else {
    __CHP();
    while( true ) {
      fVar1 = __CHP();
      if ((int)ROUND(fVar1) <= extraout_EAX_01) break;
      __CHP();
      FUN_004226c3(extraout_EAX_00,extraout_EDX_00);
    }
  }
  return;
}


