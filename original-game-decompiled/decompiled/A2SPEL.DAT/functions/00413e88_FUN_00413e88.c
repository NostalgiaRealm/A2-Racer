
/* ==== FUN_00413e88 @ 00413e88 ==== 
 * signature: undefined __watcall FUN_00413e88(undefined4 param_1)
 * body: 00413e88-00413ecd
 */

void __watcall FUN_00413e88(undefined4 param_1)

{
  int iVar1;
  int extraout_EDX;
  int iVar2;
  int extraout_EDX_00;
  int iVar3;
  
  iVar3 = 0x100;
  FUN_00413a5c(0,1);
  for (iVar2 = extraout_EDX; iVar2 < DAT_00473014; iVar2 = iVar2 + 1) {
    iVar1 = *(int *)(iVar3 + 0xe4 + DAT_00473008);
    if ((iVar1 == 3) || (iVar1 == 4)) {
      FUN_00413a5c(iVar2,iVar2);
      iVar2 = extraout_EDX_00;
    }
    iVar3 = iVar3 + 0x100;
  }
  return;
}


