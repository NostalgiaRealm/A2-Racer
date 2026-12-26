
/* ==== FUN_0041baeb @ 0041baeb ==== 
 * signature: undefined __watcall FUN_0041baeb(int param_1, COLORREF param_2, undefined4 param_3, COLORREF param_4, undefined4 param_5)
 * body: 0041baeb-0041bb40
 */

void __watcall
FUN_0041baeb(int param_1,COLORREF param_2,undefined4 param_3,COLORREF param_4,int param_5)

{
  HBRUSH pHVar1;
  COLORREF in_stack_00000008;
  undefined4 in_stack_0000000c;
  COLORREF in_stack_00000010;
  undefined4 in_stack_00000014;
  
  if (*(HGDIOBJ *)(param_5 + 0x1c) != (HGDIOBJ)0x0) {
    DeleteObject(*(HGDIOBJ *)(param_5 + 0x1c));
  }
  if (*(HGDIOBJ *)(param_5 + 0x28) != (HGDIOBJ)0x0) {
    DeleteObject(*(HGDIOBJ *)(param_5 + 0x28));
  }
  *(COLORREF *)(param_5 + 0x14) = in_stack_00000008;
  *(undefined4 *)(param_5 + 0x18) = in_stack_0000000c;
  pHVar1 = CreateSolidBrush(in_stack_00000008);
  *(HBRUSH *)(param_5 + 0x1c) = pHVar1;
  *(undefined4 *)(param_5 + 0x24) = in_stack_00000014;
  *(COLORREF *)(param_5 + 0x20) = in_stack_00000010;
  pHVar1 = CreateSolidBrush(in_stack_00000010);
  *(HBRUSH *)(param_5 + 0x28) = pHVar1;
  return;
}


