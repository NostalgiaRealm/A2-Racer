
/* ==== __STOSD @ 00404297 ==== 
 * signature: undefined __watcall __STOSD(uint param_1, undefined4 param_2)
 * body: 00404297-00404302
 */

undefined4 * __watcall __STOSD(uint param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  uint in_ECX;
  int iVar2;
  uint uVar3;
  
  puVar1 = (undefined4 *)param_1;
  if (in_ECX != 0) {
    do {
      if ((param_1 & 0x1f) == 0) break;
      *(undefined4 *)param_1 = param_2;
      param_1 = param_1 + 4;
      in_ECX = in_ECX - 1;
    } while (in_ECX != 0);
    if (in_ECX >> 2 != 0) {
      iVar2 = (in_ECX >> 2) - 1;
      if (iVar2 != 0) {
        do {
          puVar1 = (undefined4 *)param_1;
          *puVar1 = param_2;
          puVar1[1] = param_2;
          puVar1[2] = param_2;
          puVar1[3] = param_2;
          if (iVar2 == 1) goto LAB_004042d6;
          puVar1[4] = param_2;
          puVar1[5] = param_2;
          iVar2 = iVar2 + -2;
          puVar1[6] = param_2;
          puVar1[7] = param_2;
          param_1 = (uint)(puVar1 + 8);
        } while (iVar2 != 0);
        puVar1 = puVar1 + 4;
LAB_004042d6:
        param_1 = (uint)(puVar1 + 4);
      }
      *(undefined4 *)param_1 = param_2;
      *(undefined4 *)(param_1 + 4) = param_2;
      *(undefined4 *)(param_1 + 8) = param_2;
      *(undefined4 *)(param_1 + 0xc) = param_2;
      param_1 = param_1 + 0x10;
    }
    uVar3 = in_ECX & 3;
    puVar1 = (undefined4 *)param_1;
    if (uVar3 != 0) {
      *(undefined4 *)param_1 = param_2;
      puVar1 = (undefined4 *)(param_1 + 4);
      if (uVar3 != 1) {
        *puVar1 = param_2;
        puVar1 = (undefined4 *)(param_1 + 8);
        if (uVar3 != 2) {
          *puVar1 = param_2;
          puVar1 = (undefined4 *)(param_1 + 0xc);
        }
      }
    }
  }
  return puVar1;
}


