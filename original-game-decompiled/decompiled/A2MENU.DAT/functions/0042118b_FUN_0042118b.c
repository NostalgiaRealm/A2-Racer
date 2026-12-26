
/* ==== FUN_0042118b @ 0042118b ==== 
 * signature: ushort __watcall FUN_0042118b(void)
 * body: 0042118b-0042118b;0042118d-004211b2
 */

ushort __watcall FUN_0042118b(void)

{
  undefined2 in_AX;
  byte bVar2;
  ushort uVar1;
  int unaff_ESI;
  float10 fVar3;
  float10 fVar4;
  
  *(char *)(unaff_ESI + 0x50) = *(char *)(unaff_ESI + 0x50) + (char)((ushort)in_AX >> 8);
  fVar4 = (float10)1 / (float10)0;
  fVar3 = -fVar4;
  bVar2 = fVar3 < fVar4 | (byte)((ushort)((ushort)(NAN(fVar3) || NAN(fVar4)) << 10) >> 8) |
          (byte)((ushort)((ushort)(fVar3 == fVar4) << 0xe) >> 8);
  uVar1 = CONCAT11(bVar2,2);
  if ((uVar1 & 0x4000) == 0) {
    uVar1 = CONCAT11(bVar2,3);
  }
  LOCK();
  UNLOCK();
  return uVar1;
}


