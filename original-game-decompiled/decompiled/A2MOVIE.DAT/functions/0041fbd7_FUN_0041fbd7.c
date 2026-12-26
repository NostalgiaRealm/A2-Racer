
/* ==== FUN_0041fbd7 @ 0041fbd7 ==== 
 * signature: undefined __watcall FUN_0041fbd7(void)
 * body: 0041fbd7-0041fbfd
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

void __watcall FUN_0041fbd7(void)

{
  int unaff_EBP;
  void **ppvVar1;
  
  ppvVar1 = &ExceptionList;
  *(undefined4 *)(unaff_EBP + -4) = 0;
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *(undefined4 *)(*(int *)(unaff_EBP + -0x18) + -4) = 0x41fbed;
  FUN_0041fbfe();
  *ppvVar1 = *(void **)(unaff_EBP + -0x10);
  return;
}


