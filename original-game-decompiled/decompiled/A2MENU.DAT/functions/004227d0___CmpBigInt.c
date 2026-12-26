
/* ==== __CmpBigInt @ 004227d0 ==== 
 * signature: int __watcall __CmpBigInt(void)
 * body: 004227d0-00422809
 */

int __watcall __CmpBigInt(void)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint *extraout_EDX;
  int unaff_EDI;
  uint *puVar4;
  bool bVar5;
  
  iVar3 = FUN_004228df();
  puVar4 = (uint *)(unaff_EDI + (iVar3 + 1) * 8);
  uVar2 = extraout_EDX[1];
  iVar3 = 0;
  while( true ) {
    bVar5 = uVar2 < *puVar4;
    if (uVar2 == *puVar4) {
      bVar5 = *extraout_EDX < puVar4[1];
    }
    if (bVar5) break;
    puVar4 = puVar4 + 2;
    iVar3 = iVar3 + 1;
  }
  while( true ) {
    uVar1 = puVar4[-2];
    bVar5 = uVar2 < uVar1;
    if (uVar2 == uVar1) {
      bVar5 = *extraout_EDX < puVar4[-1];
    }
    if (!bVar5) break;
    iVar3 = iVar3 + -1;
    puVar4 = puVar4 + -2;
  }
  return iVar3;
}


