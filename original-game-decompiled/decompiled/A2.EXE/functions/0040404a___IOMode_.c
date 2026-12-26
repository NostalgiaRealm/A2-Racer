
/* ==== __IOMode_ @ 0040404a ==== 
 * signature: undefined __IOMode_(void)
 * body: 0040404a-0040404a
 */

longlong __fastcall __IOMode_(undefined4 param_1,uint param_2)

{
  byte *pbVar1;
  byte bVar2;
  longlong *in_EAX;
  longlong *plVar3;
  longlong *extraout_EDX;
  uint uVar4;
  
  if (DAT_00405c44 <= in_EAX) {
    return (ulonglong)param_2 << 0x20;
  }
  if ((int)in_EAX < 4) {
    uVar4 = (int)in_EAX * 4;
    bVar2 = *(byte *)(iRam00405c98 + uVar4 + 1);
    if ((bVar2 & 0x40) == 0) {
      *(byte *)(iRam00405c98 + uVar4 + 1) = bVar2 | 0x40;
      plVar3 = isatty_(in_EAX,in_EAX,uVar4);
      in_EAX = extraout_EDX;
      if (plVar3 != (longlong *)0x0) {
        pbVar1 = (byte *)(uVar4 + 1 + iRam00405c98);
        *pbVar1 = *pbVar1 | 0x20;
      }
    }
  }
  return CONCAT44(param_2,*(undefined4 *)(iRam00405c98 + (int)in_EAX * 4));
}


