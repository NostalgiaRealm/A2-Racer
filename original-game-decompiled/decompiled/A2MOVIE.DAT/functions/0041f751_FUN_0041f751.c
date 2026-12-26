
/* ==== FUN_0041f751 @ 0041f751 ==== 
 * signature: undefined __watcall FUN_0041f751(void)
 * body: 0041f751-0041f759
 */

void __watcall FUN_0041f751(void)

{
  int *piVar1;
  int iVar2;
  int unaff_EBP;
  
  piVar1 = *(int **)(unaff_EBP + 8);
  iVar2 = *(int *)(unaff_EBP + -0x2c);
  *(undefined4 *)(*(int *)(unaff_EBP + 0xc) + -4) = *(undefined4 *)(unaff_EBP + -0x28);
  DAT_0043f580 = *(undefined4 *)(unaff_EBP + -0x1c);
  DAT_0043f584 = *(undefined4 *)(unaff_EBP + -0x20);
  if ((((*piVar1 == -0x1f928c9d) && (piVar1[4] == 3)) && (piVar1[5] == 0x19930520)) &&
     ((*(int *)(unaff_EBP + -0x24) == 0 && (iVar2 != 0)))) {
    iVar2 = __abnormal_termination();
    FUN_0041fa00(iVar2);
  }
  return;
}


