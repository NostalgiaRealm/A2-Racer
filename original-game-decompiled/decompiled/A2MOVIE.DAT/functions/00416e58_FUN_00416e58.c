
/* ==== FUN_00416e58 @ 00416e58 ==== 
 * signature: int __watcall FUN_00416e58(undefined4 param_1, undefined4 param_2, int param_3, LPCSTR param_4, int param_5, DWORD param_6, DWORD param_7)
 * body: 00416e58-00416e72
 */

int __watcall
FUN_00416e58(char *param_1,undefined4 param_2,int param_3,LPCSTR param_4,int param_5,DWORD param_6,
            DWORD param_7)

{
  HFONT pHVar1;
  undefined4 *unaff_EDI;
  LPCSTR in_stack_00000010;
  int in_stack_00000014;
  DWORD in_stack_00000018;
  DWORD in_stack_0000001c;
  
  FUN_00408230(param_1);
  pHVar1 = CreateFontA(in_stack_00000014,0,0,0,param_7,in_stack_00000018,in_stack_0000001c,0,0,0,0,0
                       ,2,in_stack_00000010);
  *unaff_EDI = pHVar1;
  return (-(uint)(pHVar1 != (HFONT)0x0) & 0xffffd8f0) + 10000;
}


