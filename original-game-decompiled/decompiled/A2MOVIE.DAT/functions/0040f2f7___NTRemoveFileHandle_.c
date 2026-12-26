
/* ==== __NTRemoveFileHandle_ @ 0040f2f7 ==== 
 * signature: undefined __NTRemoveFileHandle_(void)
 * body: 0040f2f7-0040f322;0040f324-0040f338
 */

undefined4 __fastcall __NTRemoveFileHandle_(uint param_1,uint param_2)

{
  undefined4 *puVar1;
  void **ppvVar2;
  void *in_stack_00000160;
  undefined4 in_stack_00000168;
  void *in_stack_00000170;
  
  ppvVar2 = &ExceptionList;
  puVar1 = (undefined4 *)FUN_004057d0(in_stack_00000170,(int)&stack0x00000058,param_2,param_1);
  in_stack_00000168 = 0xffffffff;
  FUN_00404e10(puVar1);
  *ppvVar2 = in_stack_00000160;
  return 0;
}


