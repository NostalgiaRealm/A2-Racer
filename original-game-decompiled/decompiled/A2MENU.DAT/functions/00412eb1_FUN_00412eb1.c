
/* ==== FUN_00412eb1 @ 00412eb1 ==== 
 * signature: undefined4 __fastcall FUN_00412eb1(DWORD param_1, LPCSTR param_2, undefined4 param_3, DWORD param_4)
 * body: 00412eb1-00412f3f
 */

undefined4 __fastcall FUN_00412eb1(DWORD param_1,LPCSTR param_2,undefined4 param_3,DWORD param_4)

{
  byte *in_EAX;
  HFONT pHVar1;
  int unaff_EBX;
  
  if (((int)in_EAX < 0) || (5 < (int)in_EAX)) {
                    /* WARNING: Subroutine does not return */
    fatal_exit(in_EAX);
  }
  if (*(int *)((byte *)((int)in_EAX * 0x10) + 0x435e9c) != 0) {
                    /* WARNING: Subroutine does not return */
    fatal_exit((byte *)((int)in_EAX * 0x10));
  }
  pHVar1 = CreateFontA(unaff_EBX,0,0,0,400,param_1,param_4,0,0,0,0,0,2,param_2);
  (&DAT_00435e9c)[(int)in_EAX * 4] = pHVar1;
  if (pHVar1 == (HFONT)0x0) {
    return 10000;
  }
  return 0;
}


