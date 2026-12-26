
/* ==== FUN_00407260 @ 00407260 ==== 
 * signature: undefined4 __stdcall FUN_00407260(int param_1)
 * body: 00407260-004072af
 */

undefined4 FUN_00407260(int param_1)

{
  int iVar1;
  int iVar2;
  int extraout_EDX;
  
  iVar2 = *(int *)(param_1 + 0x54);
  iVar1 = FUN_00408060((char *)param_1);
  iVar2 = FUN_00406f10(iVar1,extraout_EDX,iVar2);
  if (iVar2 == -1) {
    return 1;
  }
  (&DAT_0042eca8)[iVar2 * 5] = 1;
  return 1;
}


