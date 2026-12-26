
/* ==== FUN_00416ed0 @ 00416ed0 ==== 
 * signature: int __watcall FUN_00416ed0(int param_1, LPCSTR param_2, int param_3, DWORD param_4, DWORD param_5)
 * body: 00416ed0-00416f68
 */

int __watcall FUN_00416ed0(int param_1,LPCSTR param_2,int param_3,DWORD param_4,DWORD param_5)

{
  HFONT pHVar1;
  LPCSTR in_stack_00000008;
  int in_stack_0000000c;
  DWORD in_stack_00000010;
  DWORD in_stack_00000014;
  
  if (((int)param_5 < 0) || (0x10 < (int)param_5)) {
    FUN_00408230((char *)param_1);
  }
  if ((char *)(&DAT_00436168)[param_5 * 4] != (char *)0x0) {
    FUN_00408230((char *)(&DAT_00436168)[param_5 * 4]);
  }
  pHVar1 = CreateFontA(in_stack_0000000c,0,0,0,400,in_stack_00000010,in_stack_00000014,0,0,0,0,0,2,
                       in_stack_00000008);
  (&DAT_00436168)[param_5 * 4] = pHVar1;
  return (-(uint)(pHVar1 != (HFONT)0x0) & 0xffffd8f0) + 10000;
}


