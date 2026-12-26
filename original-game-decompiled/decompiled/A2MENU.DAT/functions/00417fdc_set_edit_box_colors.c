
/* ==== set_edit_box_colors @ 00417fdc ==== 
 * signature: undefined __fastcall set_edit_box_colors(undefined4 param_1, undefined4 param_2, undefined4 param_3)
 * body: 00417fdc-00418034
 */

void __fastcall set_edit_box_colors(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int in_EAX;
  HBRUSH pHVar1;
  undefined4 unaff_EBX;
  
  if (*(HGDIOBJ *)(in_EAX + 0x1c) != (HGDIOBJ)0x0) {
    DeleteObject(*(HGDIOBJ *)(in_EAX + 0x1c));
  }
  if (*(HGDIOBJ *)(in_EAX + 0x28) != (HGDIOBJ)0x0) {
    DeleteObject(*(HGDIOBJ *)(in_EAX + 0x28));
  }
  *(undefined4 *)(in_EAX + 0x14) = param_2;
  *(undefined4 *)(in_EAX + 0x18) = unaff_EBX;
  pHVar1 = CreateSolidBrush(*(COLORREF *)(in_EAX + 0x14));
  *(HBRUSH *)(in_EAX + 0x1c) = pHVar1;
  *(undefined4 *)(in_EAX + 0x20) = param_1;
  *(undefined4 *)(in_EAX + 0x24) = param_3;
  pHVar1 = CreateSolidBrush(*(COLORREF *)(in_EAX + 0x20));
  *(HBRUSH *)(in_EAX + 0x28) = pHVar1;
  return;
}


