
/* ==== FUN_0040c506 @ 0040c506 ==== 
 * signature: undefined4 __watcall FUN_0040c506(undefined4 param_1)
 * body: 0040c506-0040c507
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

undefined4 __watcall FUN_0040c506(undefined6 *param_1)

{
  int iVar1;
  char *pcVar2;
  undefined4 in_ECX;
  int in_EBX;
  undefined4 *unaff_EBP;
  
  iVar1 = (int)*(undefined6 *)((int)*(undefined6 *)*param_1 + 1);
  out(0xc4,iVar1);
  *(char *)(unaff_EBP + (iVar1 + 1) * 2 + -0xee07fef) =
       *(char *)(unaff_EBP + (iVar1 + 1) * 2 + -0xee07fef) + (char)in_EBX;
  *(char *)(in_EBX + -0x72ffbf3c) = *(char *)(in_EBX + -0x72ffbf3c) + (char)((uint)in_ECX >> 8);
  pcVar2 = (char *)((int)*(undefined6 *)(iVar1 + 2) + 1);
  *pcVar2 = *pcVar2 + (char)pcVar2;
  if (DAT_0043eaa8 == 0) {
    *unaff_EBP = 0x333;
    unaff_EBP[-1] = s_forms_cpp_004325e0;
    unaff_EBP[-2] = s__s__d_____handle_form__No_active_004325ec;
    unaff_EBP[-3] = 0x40c56d;
    FUN_00408230((char *)0x0);
  }
  DAT_00431ab0 = 0xffffffff;
  DAT_00431ab4 = 0xffffffff;
  DAT_0043eaa0 = DAT_0043eaa0 + 1;
  if (DAT_0043eaa0 == DAT_00431aac) {
    DAT_0043eaa0 = 0;
    *unaff_EBP = 0x40c5a1;
    FUN_0040c310();
  }
  *unaff_EBP = 0x40c5a6;
  FUN_00407fa0();
  *unaff_EBP = 0x40c5ab;
  iVar1 = FUN_00401a40();
  if (iVar1 != 0) {
    DAT_00431ab0 = 0xfffffffe;
  }
  return DAT_00431ab0;
}


