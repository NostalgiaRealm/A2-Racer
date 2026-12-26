
/* ==== xvga_load_font @ 00412eb0 ==== 
 * signature: undefined4 __watcall xvga_load_font(DWORD param_1, LPCSTR param_2, DWORD param_3)
 * body: 00412eb0-00412eb0
 */

undefined4 __watcall xvga_load_font(DWORD param_1,LPCSTR param_2,DWORD param_3)

{
  HFONT pHVar1;
  DWORD in_ECX;
  DWORD in_stack_00000004;
  
  if (((int)param_1 < 0) || (5 < (int)param_1)) {
                    /* WARNING: Subroutine does not return */
    fatal_exit((byte *)param_1);
  }
  if (*(int *)((byte *)(param_1 * 0x10) + 0x435e9c) != 0) {
                    /* WARNING: Subroutine does not return */
    fatal_exit((byte *)(param_1 * 0x10));
  }
  pHVar1 = CreateFontA(param_3,0,0,0,400,in_ECX,in_stack_00000004,0,0,0,0,0,2,param_2);
  (&DAT_00435e9c)[param_1 * 4] = pHVar1;
  if (pHVar1 == (HFONT)0x0) {
    return 10000;
  }
  return 0;
}


