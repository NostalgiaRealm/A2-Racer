
/* ==== xvga_load_font @ 00429c40 ==== 
 * signature: undefined4 __watcall xvga_load_font(DWORD param_1, LPCSTR param_2, DWORD param_3)
 * body: 00429c40-00429c40
 */

undefined4 __watcall xvga_load_font(DWORD param_1,LPCSTR param_2,DWORD param_3)

{
  HFONT pHVar1;
  byte *in_ECX;
  DWORD in_stack_00000004;
  
  if (((int)param_1 < 0) || (5 < (int)param_1)) {
                    /* WARNING: Subroutine does not return */
    fatal_exit((longlong *)param_1,param_2,param_3,in_ECX);
  }
  if ((int)((longlong *)(param_1 * 0x10))[0x8b2e1] != 0) {
                    /* WARNING: Subroutine does not return */
    fatal_exit((longlong *)(param_1 * 0x10),param_2,param_3,in_ECX);
  }
  pHVar1 = CreateFontA(param_3,0,0,0,400,(DWORD)in_ECX,in_stack_00000004,0,0,0,0,0,2,param_2);
  (&DAT_00459708)[param_1 * 4] = pHVar1;
  if (pHVar1 == (HFONT)0x0) {
    return 10000;
  }
  return 0;
}


