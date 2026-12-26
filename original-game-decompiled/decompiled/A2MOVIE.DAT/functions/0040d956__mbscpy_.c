
/* ==== _mbscpy_ @ 0040d956 ==== 
 * signature: undefined _mbscpy_(void)
 * body: 0040d956-0040d974;0040d976-0040d9b5;0040d9b7-0040da12;0040da14-0040da23
 */

undefined4 _mbscpy_(void)

{
  uint in_EAX;
  undefined *puVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  uint unaff_EBX;
  int unaff_ESI;
  int unaff_EDI;
  
  if (in_EAX == unaff_EBX) {
    puVar1 = (undefined *)FUN_00408060((char *)(unaff_ESI + 0x2fc));
    in_EAX = FUN_0041e420(puVar1);
  }
  if (*(int *)(unaff_ESI + 0x2f4) != unaff_EDI) {
    in_EAX = FUN_0041e420(*(undefined **)(unaff_ESI + 0x2f8));
    *(int *)(unaff_ESI + 0x2f4) = unaff_EDI;
  }
  uVar2 = FUN_0041e530(in_EAX);
  *(uint *)(unaff_ESI + 0x2e8) = uVar2;
  *(undefined4 *)(unaff_ESI + 0x2ec) = 10000;
  *(int *)(unaff_ESI + 0x2f0) = unaff_EDI;
  uVar3 = FUN_0041e530(uVar2);
  *(undefined4 *)(unaff_ESI + 0x2f8) = uVar3;
  FUN_00408060((char *)(unaff_ESI + 0x315));
  *(uint *)(unaff_ESI + 0x2f4) = unaff_EBX;
  iVar4 = 0;
  do {
    iVar5 = iVar4 + 1;
    *(undefined1 *)(iVar4 + *(int *)(unaff_ESI + 0x2f8)) = 0;
    iVar4 = iVar5;
  } while (iVar5 < 10000);
  return 0;
}


