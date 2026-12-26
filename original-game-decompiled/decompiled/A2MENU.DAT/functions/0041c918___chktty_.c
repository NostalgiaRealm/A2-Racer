
/* ==== __chktty_ @ 0041c918 ==== 
 * signature: undefined __watcall __chktty_(undefined4 param_1)
 * body: 0041c918-0041c948
 */

void __watcall __chktty_(int param_1)

{
  byte bVar1;
  longlong *plVar2;
  int extraout_EDX;
  uint in_EBX;
  
  if ((*(byte *)(param_1 + 0xd) & 0x20) == 0) {
    plVar2 = isatty_(*(longlong **)(param_1 + 0x10),param_1,in_EBX);
    if (plVar2 != (longlong *)0x0) {
      bVar1 = *(byte *)(extraout_EDX + 0xd);
      *(byte *)(extraout_EDX + 0xd) = bVar1 | 0x20;
      if ((bVar1 & 7) == 0) {
        *(byte *)(extraout_EDX + 0xd) = bVar1 | 0x22;
      }
    }
  }
  return;
}


