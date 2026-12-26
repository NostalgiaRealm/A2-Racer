
/* ==== FUN_0040d71c @ 0040d71c ==== 
 * signature: undefined __watcall FUN_0040d71c(undefined4 * param_1, uint param_2)
 * body: 0040d71c-0040d768;0040d76c-0040d7ec
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 0040d769-0040d76b
 */

void __watcall FUN_0040d71c(undefined4 *param_1,uint param_2)

{
  byte *pbVar1;
  undefined4 *puVar2;
  int iVar3;
  byte *in_ECX;
  undefined4 *puVar4;
  uint in_EBX;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint local_14;
  int local_10;
  
  if (in_EBX == 0) {
    iVar6 = -1;
    iVar7 = 10;
    local_14 = 6;
  }
  else {
    if (in_EBX != 1) {
                    /* WARNING: Subroutine does not return */
      fatal_exit((longlong *)param_1,param_2,in_EBX,in_ECX);
    }
    iVar7 = 4;
    local_14 = 0;
    iVar6 = 1;
  }
  pbVar1 = in_ECX;
  do {
    pbVar1[0] = 0;
    pbVar1[1] = 0;
    pbVar1[2] = 0;
    pbVar1[3] = 0;
    pbVar1 = pbVar1 + 4;
  } while (pbVar1 != in_ECX + 0x18);
  for (local_10 = 0; puVar4 = param_1, uVar5 = local_14, local_10 <= (int)param_2;
      local_10 = local_10 + 1) {
    for (; (int)uVar5 <= iVar7; uVar5 = uVar5 + 1) {
      puVar2 = puVar4;
      if ((int)puVar4 < 0) {
        puVar2 = (undefined4 *)(DAT_0047657c + (int)puVar4);
      }
      if (DAT_0047657c <= (int)puVar2) {
        puVar2 = (undefined4 *)((int)puVar2 - DAT_0047657c);
      }
      iVar3 = FUN_004052ee(puVar2,uVar5);
      if (iVar3 < 6) {
        pbVar1 = in_ECX + iVar3 * 4;
        pbVar1[0] = 1;
        pbVar1[1] = 0;
        pbVar1[2] = 0;
        pbVar1[3] = 0;
      }
    }
    param_1 = (undefined4 *)((int)param_1 + iVar6);
  }
  return;
}


