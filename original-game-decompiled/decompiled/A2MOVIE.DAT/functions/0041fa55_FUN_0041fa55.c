
/* ==== FUN_0041fa55 @ 0041fa55 ==== 
 * signature: undefined __watcall FUN_0041fa55(void)
 * body: 0041fa55-0041fa74
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

void __watcall FUN_0041fa55(void)

{
  int unaff_EBP;
  void **ppvVar1;
  
  ppvVar1 = &ExceptionList;
  *(undefined4 *)(*(int *)(unaff_EBP + -0x18) + -4) = 0x41fa5d;
  FUN_0041fb00();
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *ppvVar1 = *(void **)(unaff_EBP + -0x10);
  return;
}


