
/* ==== __mbvtop_ @ 0040dc30 ==== 
 * signature: undefined __mbvtop_(void)
 * body: 0040dc16-0040dc16;0040dc30-0040dc63;0040dc65-0040dc94;0040dc96-0040dceb
 */

void __mbvtop_(void)

{
  int *piVar1;
  char *pcVar2;
  int unaff_ESI;
  int unaff_EDI;
  undefined1 in_ZF;
  
  while( true ) {
    if ((bool)in_ZF) {
      (**(code **)(**(int **)(*(int *)(unaff_ESI + 0x2e8) + unaff_EDI * 4) + 0x1c))();
    }
    unaff_EDI = unaff_EDI + 1;
    if (9999 < unaff_EDI) break;
    if ((unaff_EDI < 0) || (*(int *)(unaff_ESI + 0x2ec) <= unaff_EDI)) {
      FUN_00408230((char *)(unaff_ESI + 0x315));
    }
    in_ZF = *(char *)(*(int *)(unaff_ESI + 0x2f8) + unaff_EDI) == '\x01';
  }
  if (*(int *)(unaff_ESI + 0x2f4) == 1) {
    FUN_00408060(*(char **)(unaff_ESI + 0x2ec));
    FUN_0041e420(*(undefined **)(unaff_ESI + 0x2e8));
  }
  if (*(undefined **)(unaff_ESI + 0x2f4) != (undefined *)0x0) {
    FUN_0041e420(*(undefined **)(unaff_ESI + 0x2f4));
    *(undefined4 *)(unaff_ESI + 0x2f4) = 0;
  }
  (**(code **)(**(int **)(unaff_ESI + 0x336) + 8))(*(int **)(unaff_ESI + 0x336));
  (**(code **)(**(int **)(unaff_ESI + 0x32e) + 8))(*(int **)(unaff_ESI + 0x32e));
  piVar1 = (int *)(**(code **)(**(int **)(unaff_ESI + 0x332) + 8))(*(int **)(unaff_ESI + 0x332));
  pcVar2 = (char *)FUN_00418b90(piVar1);
  FUN_00408060(pcVar2);
  *(undefined4 *)(unaff_ESI + 8) = 0;
  return;
}


