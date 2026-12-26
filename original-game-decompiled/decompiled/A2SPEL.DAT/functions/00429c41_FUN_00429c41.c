
/* ==== FUN_00429c41 @ 00429c41 ==== 
 * signature: undefined4 __fastcall FUN_00429c41(DWORD param_1, LPCSTR param_2, undefined4 param_3, DWORD param_4)
 * body: 00429c41-00429ccf
 */

undefined4 __fastcall FUN_00429c41(DWORD param_1,LPCSTR param_2,undefined4 param_3,DWORD param_4)

{
  longlong *in_EAX;
  HFONT pHVar1;
  uint unaff_EBX;
  
  if (((int)in_EAX < 0) || (5 < (int)in_EAX)) {
                    /* WARNING: Subroutine does not return */
    fatal_exit(in_EAX,param_2,unaff_EBX,(byte *)param_1);
  }
  if ((int)((longlong *)((int)in_EAX * 0x10))[0x8b2e1] != 0) {
                    /* WARNING: Subroutine does not return */
    fatal_exit((longlong *)((int)in_EAX * 0x10),param_2,unaff_EBX,(byte *)param_1);
  }
  pHVar1 = CreateFontA(unaff_EBX,0,0,0,400,param_1,param_4,0,0,0,0,0,2,param_2);
  (&DAT_00459708)[(int)in_EAX * 4] = pHVar1;
  if (pHVar1 == (HFONT)0x0) {
    return 10000;
  }
  return 0;
}


