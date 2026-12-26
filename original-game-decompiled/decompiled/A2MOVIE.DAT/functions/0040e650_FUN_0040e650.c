
/* ==== FUN_0040e650 @ 0040e650 ==== 
 * signature: undefined4 __watcall FUN_0040e650(LPCSTR param_1, int * param_2, int * param_3)
 * body: 0040e650-0040e6e8
 */

undefined4 __watcall FUN_0040e650(LPCSTR param_1,int *param_2,int *param_3)

{
  int *piVar1;
  int *in_ECX;
  uint extraout_EDX;
  int *in_stack_00000008;
  int *in_stack_0000000c;
  char local_80 [4];
  short local_7c;
  short local_7a;
  short local_78;
  short local_76;
  
  piVar1 = FUN_0040cb00(param_1);
  if (piVar1 == (int *)0x0) {
    FUN_00408060((char *)0x0);
    return 1000;
  }
  FUN_0041e6b0(local_80,extraout_EDX,(uint)param_3,in_ECX);
  *in_stack_0000000c = ((int)local_76 - (int)local_7a) + 1;
  *in_stack_00000008 = ((int)local_78 - (int)local_7c) + 1;
  FUN_0040cc70(in_stack_00000008);
  return 0;
}


