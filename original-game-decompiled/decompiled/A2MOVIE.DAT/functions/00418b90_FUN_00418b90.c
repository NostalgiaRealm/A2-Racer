
/* ==== FUN_00418b90 @ 00418b90 ==== 
 * signature: undefined __watcall FUN_00418b90(int * param_1)
 * body: 00418b90-00418c0e
 */

void __watcall FUN_00418b90(int *param_1)

{
  int iVar1;
  undefined *puVar2;
  int *in_ECX;
  
  if (*(int *)((int)in_ECX + 0x46) == 1) {
    *(undefined4 *)((int)in_ECX + 0x4a) = 0xffffffff;
    *(undefined4 *)((int)in_ECX + 0x4e) = 0xffffffff;
    if (in_ECX[3] == 1) {
      FUN_00408060((char *)in_ECX[1]);
      iVar1 = *in_ECX;
      if (iVar1 != 0) {
        puVar2 = (undefined *)FUN_0041ee20(iVar1,0xf4,*(int *)(iVar1 + -4),FUN_004187e0);
        FUN_0041e420(puVar2);
      }
    }
    if ((undefined *)in_ECX[3] != (undefined *)0x0) {
      FUN_0041e420((undefined *)in_ECX[3]);
      in_ECX[3] = 0;
    }
    *(undefined4 *)((int)in_ECX + 0x46) = 0;
  }
  return;
}


