
/* ==== FUN_00402a06 @ 00402a06 ==== 
 * signature: undefined __stdcall FUN_00402a06(void)
 * body: 00402a06-00402ac6
 */

void FUN_00402a06(void)

{
  undefined4 in_EAX;
  undefined4 extraout_EAX;
  int extraout_EDX;
  float10 fVar1;
  float in_stack_00000014;
  float local_10;
  
  local_10 = 0.0;
  while (local_10 < in_stack_00000014) {
    fVar1 = __CHP();
    *(undefined4 *)((int)&DAT_0045b2b8 + extraout_EDX) = in_EAX;
    DAT_0045b2b8 = DAT_0045b2b8 + 1;
    *(undefined4 *)((int)&DAT_0045b2b4 + extraout_EDX) = extraout_EAX;
    local_10 = local_10 + 1.0;
    *(int *)((int)&DAT_0045b2b0 + extraout_EDX) = (int)ROUND(fVar1);
  }
  return;
}


