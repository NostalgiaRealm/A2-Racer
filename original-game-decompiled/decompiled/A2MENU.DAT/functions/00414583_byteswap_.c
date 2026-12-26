
/* ==== byteswap_ @ 00414583 ==== 
 * signature: undefined __watcall byteswap_(uint param_1)
 * body: 00414583-004145a8
 */

uint __watcall byteswap_(uint param_1)

{
  uint uVar1;
  uint in_ECX;
  uint uVar2;
  uint *unaff_ESI;
  uint *unaff_EDI;
  
  for (uVar2 = in_ECX >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
    LOCK();
    param_1 = *unaff_ESI;
    *unaff_ESI = *unaff_EDI;
    UNLOCK();
    *unaff_EDI = param_1;
    unaff_ESI = unaff_ESI + 1;
    unaff_EDI = unaff_EDI + 1;
  }
  uVar2 = (uint)((byte)in_ECX & 3);
  uVar1 = in_ECX & 3;
  while (uVar1 != 0) {
    LOCK();
    uVar1 = *unaff_ESI;
    *(byte *)unaff_ESI = (byte)*unaff_EDI;
    param_1 = (uint)(byte)uVar1;
    UNLOCK();
    *(byte *)unaff_EDI = (byte)uVar1;
    unaff_ESI = (uint *)((int)unaff_ESI + 1);
    uVar2 = uVar2 - 1;
    unaff_EDI = (uint *)((int)unaff_EDI + 1);
    uVar1 = uVar2;
  }
  return param_1;
}


