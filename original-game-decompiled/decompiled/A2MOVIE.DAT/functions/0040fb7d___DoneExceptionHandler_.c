
/* ==== __DoneExceptionHandler_ @ 0040fb7d ==== 
 * signature: undefined __DoneExceptionHandler_(void)
 * body: 0040fb7d-0040fbcc;0040fbce-0040fbfd
 */

undefined4 __DoneExceptionHandler_(void)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int unaff_ESI;
  
  uVar1 = 0;
  if (*(int *)(unaff_ESI + 0x18) != 0) {
    uVar1 = FUN_0041e420(*(undefined **)(unaff_ESI + 0x1c));
    *(undefined4 *)(unaff_ESI + 0x18) = 0;
  }
  uVar1 = FUN_0041e530(uVar1);
  *(uint *)(unaff_ESI + 0xc) = uVar1;
  *(undefined4 *)(unaff_ESI + 0x10) = 1000;
  *(undefined4 *)(unaff_ESI + 0x14) = 0;
  uVar2 = FUN_0041e530(uVar1);
  *(undefined4 *)(unaff_ESI + 0x1c) = uVar2;
  FUN_00408060((char *)(unaff_ESI + 0x39));
  *(undefined4 *)(unaff_ESI + 0x18) = 1;
  iVar3 = 0;
  do {
    iVar4 = iVar3 + 1;
    *(undefined1 *)(iVar3 + *(int *)(unaff_ESI + 0x1c)) = 0;
    iVar3 = iVar4;
  } while (iVar4 < 1000);
  return 0;
}


