
/* ==== FUN_0041f726 @ 0041f726 ==== 
 * signature: undefined4 __watcall FUN_0041f726(void)
 * body: 0041f726-0041f750
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

undefined4 __watcall FUN_0041f726(void)

{
  int iVar1;
  int in_EAX;
  int unaff_EBP;
  void **ppvVar2;
  
  ppvVar2 = &ExceptionList;
  iVar1 = *(int *)(unaff_EBP + -0x18);
  *(undefined4 *)(unaff_EBP + -0x2c) = 0;
  *(undefined4 *)(iVar1 + -4) = 0xffffffff;
  *(int *)(iVar1 + -8) = unaff_EBP + -0x10;
  *(undefined4 *)(iVar1 + -0xc) = 0x41f73b;
  __local_unwind2(in_EAX,unaff_EBP + -0x10);
  *ppvVar2 = *(void **)(unaff_EBP + -0x10);
  return 0;
}


