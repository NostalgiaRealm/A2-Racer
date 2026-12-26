
/* ==== byteswap_ @ 0043b380 ==== 
 * signature: undefined byteswap_(void)
 * body: 0043b380-0043b380
 */

void __fastcall byteswap_(uint param_1)

{
  undefined1 uVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  undefined4 *unaff_ESI;
  undefined4 *unaff_EDI;
  
  for (uVar4 = param_1 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
    LOCK();
    uVar2 = *unaff_ESI;
    *unaff_ESI = *unaff_EDI;
    UNLOCK();
    *unaff_EDI = uVar2;
    unaff_ESI = unaff_ESI + 1;
    unaff_EDI = unaff_EDI + 1;
  }
  uVar4 = (uint)((byte)param_1 & 3);
  uVar3 = param_1 & 3;
  while (uVar3 != 0) {
    LOCK();
    uVar1 = *(undefined1 *)unaff_ESI;
    *(undefined1 *)unaff_ESI = *(undefined1 *)unaff_EDI;
    UNLOCK();
    *(undefined1 *)unaff_EDI = uVar1;
    unaff_ESI = (undefined4 *)((int)unaff_ESI + 1);
    uVar4 = uVar4 - 1;
    unaff_EDI = (undefined4 *)((int)unaff_EDI + 1);
    uVar3 = uVar4;
  }
  return;
}


