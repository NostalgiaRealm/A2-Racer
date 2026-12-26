
/* ==== FUN_00401520 @ 00401520 ==== 
 * signature: undefined __watcall FUN_00401520(undefined4 * param_1)
 * body: 00401520-00401599
 */

undefined4 * __watcall FUN_00401520(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *in_ECX;
  
  if (*(int *)((int)in_ECX + 0x576) == 1) {
    if (in_ECX[4] == 0) {
      FUN_00408230((char *)((int)in_ECX + 0x31));
    }
    iVar1 = 0;
    if (0 < (int)in_ECX[2]) {
      do {
        iVar2 = iVar1 + 1;
        *(undefined1 *)(iVar1 + in_ECX[5]) = 0;
        iVar1 = iVar2;
      } while (iVar2 < (int)in_ECX[2]);
    }
    in_ECX[3] = 0;
    Ordinal_18(*in_ECX);
    param_1 = (undefined4 *)(**(code **)(*(int *)((int)in_ECX + 0x46a) + 0x1c))();
    *(undefined4 *)((int)in_ECX + 0x576) = 0;
  }
  return param_1;
}


