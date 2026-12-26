
/* ==== itoa_ @ 0040659e ==== 
 * signature: undefined itoa_(void)
 * body: 0040659e-004065b8;004065ba-004065dd;004065df-004066ae
 */

int itoa_(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int *in_EAX;
  int iVar3;
  char *pcVar4;
  int unaff_ESI;
  undefined4 **ppuVar5;
  undefined4 unaff_retaddr;
  undefined4 uStack00000010;
  undefined4 *puStack_4;
  
  puVar1 = (undefined4 *)(unaff_ESI + 0xfc);
  uStack00000010 = 4;
  puStack_4 = puVar1;
  iVar3 = (**(code **)(*in_EAX + 0x30))();
  if (iVar3 != 0) {
    pcVar4 = FUN_00408490(iVar3);
    FUN_00408060(pcVar4);
    return iVar3;
  }
  puVar2 = (undefined4 *)(unaff_ESI + 0x100);
  iVar3 = (*(code *)**(undefined4 **)*puVar1)((undefined4 *)*puVar1,&DAT_00429848,puVar2);
  if (iVar3 != 0) {
    pcVar4 = FUN_00408490(iVar3);
    FUN_00408060(pcVar4);
    return iVar3;
  }
  ppuVar5 = &puStack_4;
  for (iVar3 = 0x1b; iVar3 != 0; iVar3 = iVar3 + -1) {
    *ppuVar5 = (undefined4 *)0x0;
    ppuVar5 = ppuVar5 + 1;
  }
  puStack_4 = (undefined4 *)0x6c;
  (**(code **)(*(int *)*puVar2 + 0x58))((int *)*puVar2,&puStack_4);
  *(undefined4 *)(unaff_ESI + 0x10) = unaff_retaddr;
  *(undefined4 **)(unaff_ESI + 0xc) = puStack_4;
  FUN_0040d000((void *)(unaff_ESI + 0x20),(int *)*puVar2);
  iVar3 = (*(code *)**(undefined4 **)*puVar1)((undefined4 *)*puVar1,&DAT_00429838,unaff_ESI + 0x104)
  ;
  if (iVar3 != 0) {
    pcVar4 = FUN_00408490(iVar3);
    FUN_00408060(pcVar4);
    return iVar3;
  }
  iVar3 = FUN_0040dde0(&DAT_0043def8,unaff_ESI);
  *(int *)(unaff_ESI + 0x18) = iVar3;
  *(undefined4 *)(unaff_ESI + 8) = 1;
  FUN_004053a0(iVar3);
  return 0;
}


