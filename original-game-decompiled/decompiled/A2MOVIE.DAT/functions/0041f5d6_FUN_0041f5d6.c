
/* ==== FUN_0041f5d6 @ 0041f5d6 ==== 
 * signature: undefined __watcall FUN_0041f5d6(PEXCEPTION_RECORD param_1, PVOID param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, int param_6, int param_7, undefined4 * param_8, int param_9, PVOID param_10)
 * body: 0041f5d6-0041f5df
 */

void __watcall
FUN_0041f5d6(PEXCEPTION_RECORD param_1,PVOID param_2,byte *param_3,byte *param_4,
            PEXCEPTION_RECORD param_5,int param_6,int param_7,undefined4 *param_8,int param_9,
            PVOID param_10)

{
  int iVar1;
  undefined *UNRECOVERED_JUMPTABLE;
  int in_stack_0000001c;
  int *in_stack_00000020;
  PVOID in_stack_00000028;
  
  if (in_stack_0000001c != 0) {
    FUN_0041f7f0((int)param_10,(int)param_2,param_3,param_4);
  }
  if (in_stack_00000028 == (PVOID)0x0) {
    in_stack_00000028 = (PVOID)param_6;
  }
  iVar1 = FUN_0041de20(in_stack_00000028,param_5);
  FUN_0041f500(iVar1,param_8,param_9,*in_stack_00000020);
  *(int *)(param_6 + 8) = in_stack_00000020[1] + 1;
  UNRECOVERED_JUMPTABLE =
       (undefined *)
       FUN_0041f670(*(undefined4 *)((int)param_10 + 0xc),param_10,param_9,param_7,param_5,param_6,
                    param_7);
  if (UNRECOVERED_JUMPTABLE != (undefined *)0x0) {
    FUN_0041ddd0(UNRECOVERED_JUMPTABLE);
  }
  return;
}


