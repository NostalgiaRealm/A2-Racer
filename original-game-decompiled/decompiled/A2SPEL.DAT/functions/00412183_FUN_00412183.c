
/* ==== FUN_00412183 @ 00412183 ==== 
 * signature: undefined __watcall FUN_00412183(void)
 * body: 00412183-004121b2
 */

void __watcall FUN_00412183(void)

{
  int iVar1;
  
  iVar1 = DAT_00475ab0 * 4;
  DAT_00475ab0 = DAT_00475ab0 + 1;
  DAT_00475ab4 = *(undefined4 *)(&DAT_00459110 + iVar1);
  if (5 < DAT_00475ab0) {
    DAT_00475ab0 = 5;
  }
  return;
}


