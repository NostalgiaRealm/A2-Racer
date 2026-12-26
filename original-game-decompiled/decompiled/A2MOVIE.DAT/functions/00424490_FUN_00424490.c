
/* ==== FUN_00424490 @ 00424490 ==== 
 * signature: undefined __watcall FUN_00424490(uint * param_1, int param_2)
 * body: 00424490-00424540
 */

void __watcall FUN_00424490(uint *param_1,int param_2)

{
  int iVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint *puVar6;
  int iVar7;
  uint *in_stack_00000004;
  int in_stack_00000008;
  
  iVar1 = (int)(in_stack_00000008 + (in_stack_00000008 >> 0x1f & 0x1fU)) >> 5;
  bVar2 = (byte)(in_stack_00000008 >> 0x1f);
  uVar5 = 0;
  bVar2 = (((byte)in_stack_00000008 ^ bVar2) - bVar2 & 0x1f ^ bVar2) - bVar2;
  in_stack_00000008 = 3;
  puVar6 = in_stack_00000004;
  do {
    uVar4 = *puVar6 >> (bVar2 & 0x1f) | uVar5;
    uVar5 = (~(-1 << (bVar2 & 0x1f)) & *puVar6) << (0x20 - bVar2 & 0x1f);
    *puVar6 = uVar4;
    in_stack_00000008 = in_stack_00000008 + -1;
    puVar6 = puVar6 + 1;
  } while (in_stack_00000008 != 0);
  iVar7 = 2;
  iVar3 = 8;
  do {
    if (iVar7 < iVar1) {
      *(undefined4 *)((int)in_stack_00000004 + iVar3) = 0;
    }
    else {
      *(undefined4 *)((int)in_stack_00000004 + iVar3) =
           *(undefined4 *)((int)in_stack_00000004 + iVar3 + iVar1 * -4);
    }
    iVar7 = iVar7 + -1;
    iVar3 = iVar3 + -4;
  } while (-1 < iVar3);
  return;
}


