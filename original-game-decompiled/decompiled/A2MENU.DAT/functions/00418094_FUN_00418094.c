
/* ==== FUN_00418094 @ 00418094 ==== 
 * signature: undefined __watcall FUN_00418094(undefined4 param_1, int param_2)
 * body: 00418094-004180b0
 */

void __watcall FUN_00418094(byte *param_1,int param_2)

{
  char *pcStack00000004;
  
  if (*(int *)(param_2 + 0x18) == 0) {
    pcStack00000004 = s_editbox_cpp_0042fc88;
                    /* WARNING: Subroutine does not return */
    fatal_exit(param_1);
  }
  pcStack00000004 = (char *)0x4180bf;
  DestroyWindow(*(HWND *)(param_2 + 0x18));
  return;
}


