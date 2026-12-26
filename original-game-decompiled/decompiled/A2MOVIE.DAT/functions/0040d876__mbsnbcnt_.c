
/* ==== _mbsnbcnt_ @ 0040d876 ==== 
 * signature: undefined _mbsnbcnt_(void)
 * body: 0040d876-0040d8a6;0040d8ce-0040d904;0040d92a-0040d955
 */

int _mbsnbcnt_(void)

{
  undefined4 *puVar1;
  char *in_EAX;
  int iVar2;
  char *pcVar3;
  int *piVar4;
  undefined *puVar5;
  uint uVar6;
  undefined4 uVar7;
  int iVar8;
  uint uVar9;
  int unaff_ESI;
  undefined4 in_stack_00000014;
  
  if (*(int *)(unaff_ESI + 8) == 1) {
    in_EAX = (char *)FUN_0040dbe0((int)in_EAX);
  }
  FUN_00408060(in_EAX);
  puVar1 = (undefined4 *)(unaff_ESI + 0x32e);
  iVar2 = DirectDrawCreate(in_stack_00000014,puVar1,0);
  if (iVar2 != 0) {
    pcVar3 = FUN_00408490(iVar2);
    FUN_00408060(pcVar3);
    return iVar2;
  }
  piVar4 = (int *)FUN_00419060((void *)(unaff_ESI + 0xc),(int *)*puVar1);
  FUN_00419110(piVar4);
  iVar2 = (*(code *)**(undefined4 **)*puVar1)
                    ((undefined4 *)*puVar1,&DAT_00429858,(undefined4 *)(unaff_ESI + 0x332));
  if (iVar2 != 0) {
    pcVar3 = FUN_00408490(iVar2);
    FUN_00408060(pcVar3);
    (**(code **)(*(int *)*puVar1 + 8))((int *)*puVar1);
    return iVar2;
  }
  uVar9 = 1;
  *(undefined4 *)(unaff_ESI + 8) = 1;
  piVar4 = (int *)FUN_00418970((void *)(unaff_ESI + 0x33a),*(int **)(unaff_ESI + 0x332));
  FUN_00418c10(piVar4);
  uVar6 = *(uint *)(unaff_ESI + 0x2f4);
  if (uVar6 != 0) {
    if (uVar6 == uVar9) {
      puVar5 = (undefined *)FUN_00408060((char *)(unaff_ESI + 0x2fc));
      uVar6 = FUN_0041e420(puVar5);
    }
    if (*(int *)(unaff_ESI + 0x2f4) != 0) {
      uVar6 = FUN_0041e420(*(undefined **)(unaff_ESI + 0x2f8));
      *(undefined4 *)(unaff_ESI + 0x2f4) = 0;
    }
  }
  uVar6 = FUN_0041e530(uVar6);
  *(uint *)(unaff_ESI + 0x2e8) = uVar6;
  *(undefined4 *)(unaff_ESI + 0x2ec) = 10000;
  *(undefined4 *)(unaff_ESI + 0x2f0) = 0;
  uVar7 = FUN_0041e530(uVar6);
  *(undefined4 *)(unaff_ESI + 0x2f8) = uVar7;
  FUN_00408060((char *)(unaff_ESI + 0x315));
  *(uint *)(unaff_ESI + 0x2f4) = uVar9;
  iVar2 = 0;
  do {
    iVar8 = iVar2 + 1;
    *(undefined1 *)(iVar2 + *(int *)(unaff_ESI + 0x2f8)) = 0;
    iVar2 = iVar8;
  } while (iVar8 < 10000);
  return 0;
}


