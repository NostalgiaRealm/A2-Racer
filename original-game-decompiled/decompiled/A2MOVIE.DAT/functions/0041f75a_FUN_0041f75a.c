
/* ==== FUN_0041f75a @ 0041f75a ==== 
 * signature: undefined __watcall FUN_0041f75a(void)
 * body: 0041f75a-0041f7a3
 */

void __watcall FUN_0041f75a(void)

{
  int iVar1;
  int in_EBX;
  int unaff_EBP;
  int unaff_ESI;
  int *unaff_EDI;
  
  *(undefined4 *)(unaff_ESI + -4) = *(undefined4 *)(unaff_EBP + -0x28);
  DAT_0043f580 = *(undefined4 *)(unaff_EBP + -0x1c);
  DAT_0043f584 = *(undefined4 *)(unaff_EBP + -0x20);
  if ((((*unaff_EDI == -0x1f928c9d) && (unaff_EDI[4] == 3)) && (unaff_EDI[5] == 0x19930520)) &&
     ((*(int *)(unaff_EBP + -0x24) == 0 && (in_EBX != 0)))) {
    iVar1 = __abnormal_termination();
    FUN_0041fa00(iVar1);
  }
  return;
}


