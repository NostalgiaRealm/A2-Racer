
/* ==== FUN_0040c550 @ 0040c550 ==== 
 * signature: undefined4 __watcall FUN_0040c550(void)
 * body: 0040c550-0040c5be
 */

undefined4 __watcall FUN_0040c550(void)

{
  int iVar1;
  
  if (DAT_0043eaa8 == 0) {
    FUN_00408230((char *)0x0);
  }
  DAT_00431ab0 = 0xffffffff;
  DAT_00431ab4 = 0xffffffff;
  DAT_0043eaa0 = DAT_0043eaa0 + 1;
  if (DAT_0043eaa0 == DAT_00431aac) {
    DAT_0043eaa0 = 0;
    FUN_0040c310();
  }
  FUN_00407fa0();
  iVar1 = FUN_00401a40();
  if (iVar1 != 0) {
    DAT_00431ab0 = 0xfffffffe;
  }
  return DAT_00431ab0;
}


