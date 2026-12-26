
/* ==== FUN_00417088 @ 00417088 ==== 
 * signature: undefined __watcall FUN_00417088(int param_1)
 * body: 00417088-004170f8
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __watcall FUN_00417088(int param_1)

{
  int in_stack_00000004;
  
  if ((in_stack_00000004 < 0) || (0x10 < in_stack_00000004)) {
    FUN_00408230((char *)param_1);
  }
  if ((HGDIOBJ)(&DAT_00436168)[in_stack_00000004 * 4] != (HGDIOBJ)0x0) {
    if (in_stack_00000004 == DAT_00436160) {
      _DAT_0043f0d4 = 0;
      DAT_00436160 = -1;
    }
    DeleteObject((HGDIOBJ)(&DAT_00436168)[in_stack_00000004 * 4]);
    (&DAT_00436168)[in_stack_00000004 * 4] = 0;
  }
  return;
}


