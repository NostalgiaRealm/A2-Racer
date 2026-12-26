
/* ==== __doclose_ @ 004069a6 ==== 
 * signature: undefined __doclose_(void)
 * body: 004069a6-00406a76
 */

int * __doclose_(void)

{
  uint uVar1;
  undefined4 *puVar2;
  int *piVar3;
  int *piVar4;
  int unaff_ESI;
  
  *(undefined4 *)(unaff_ESI + 8) = *(undefined4 *)(unaff_ESI + 0x24);
  puVar2 = (undefined4 *)FUN_00401a40();
  *(undefined4 *)(unaff_ESI + 0x94) = 0xffffffff;
  piVar3 = (int *)FUN_0040dae0(puVar2);
  if (piVar3 != (int *)0x0) {
    FUN_00406ac0(piVar3);
    return piVar3;
  }
  piVar3 = (int *)(unaff_ESI + 0x4cc);
  piVar4 = (int *)FUN_00406320(piVar3);
  if (piVar4 != (int *)0x0) {
    FUN_00406ac0(piVar4);
    return piVar4;
  }
  FUN_00405b90(piVar3,*(undefined4 *)(unaff_ESI + 0x3ce));
  uVar1 = *(uint *)(unaff_ESI + 0x4f0);
  if ((uVar1 & 0x1000) + (uVar1 & 0x800) + (uVar1 & 0x20) + (uVar1 & 8) + (int)(uVar1 & 0x10) == 0)
  {
    FUN_0040acd0(unaff_ESI + 0x6dc);
  }
  else {
    FUN_0040ac30((int *)(uVar1 & 0x10));
    FUN_0040ad00((void *)(unaff_ESI + 0x6dc),piVar3);
  }
  FUN_00401a40();
  FUN_00405b10(piVar3,0);
  return (int *)0x0;
}


