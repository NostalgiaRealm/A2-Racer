
/* ==== FUN_00419c40 @ 00419c40 ==== 
 * signature: undefined __watcall FUN_00419c40(int * param_1)
 * body: 00419c40-00419ca2
 */

void __watcall FUN_00419c40(int *param_1)

{
  int iVar1;
  undefined *puVar2;
  int *in_ECX;
  
  if (in_ECX[3] == 1) {
    FUN_00408060((char *)in_ECX[1]);
    iVar1 = *in_ECX;
    if (iVar1 != 0) {
      puVar2 = (undefined *)FUN_0041ee20(iVar1,0x3c,*(int *)(iVar1 + -4),FUN_00419450);
      FUN_0041e420(puVar2);
    }
  }
  if ((undefined *)in_ECX[3] != (undefined *)0x0) {
    FUN_0041e420((undefined *)in_ECX[3]);
    in_ECX[3] = 0;
  }
  return;
}


