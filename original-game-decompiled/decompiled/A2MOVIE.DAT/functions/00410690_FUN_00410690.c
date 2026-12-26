
/* ==== FUN_00410690 @ 00410690 ==== 
 * signature: undefined __watcall FUN_00410690(int * param_1)
 * body: 00410690-00410702
 */

int * __watcall FUN_00410690(int *param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  char *pcVar4;
  int *in_ECX;
  
  if (*in_ECX == 1) {
    puVar1 = (undefined4 *)FUN_0041a9c0();
    piVar2 = (int *)FUN_0041a7d0(puVar1);
    iVar3 = FUN_0041aa00(piVar2);
    iVar3 = FUN_00410790(iVar3);
    FUN_004107b0(iVar3);
    DestroyWindow((HWND)in_ECX[2]);
    FUN_004102f0();
    pcVar4 = (char *)in_ECX[0x14];
    if (pcVar4 == (char *)0x0) {
      pcVar4 = (char *)FUN_00408230((char *)0x0);
    }
    param_1 = (int *)FUN_00408060(pcVar4);
    *in_ECX = 0;
  }
  return param_1;
}


