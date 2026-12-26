
/* ==== FUN_00424900 @ 00424900 ==== 
 * signature: undefined __watcall FUN_00424900(uint * param_1, uint * param_2)
 * body: 00424900-004249bd
 */

void __watcall FUN_00424900(uint *param_1,uint *param_2)

{
  ushort uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  ushort uVar5;
  int iVar6;
  uint *in_stack_00000004;
  uint *in_stack_00000008;
  
  uVar4 = 0x80000000;
  uVar1 = *(ushort *)((int)in_stack_00000008 + 6);
  uVar2 = *in_stack_00000008;
  uVar3 = (uVar1 & 0x7ff0) >> 4;
  if (uVar3 == 0) {
    uVar4 = 0;
    if (((in_stack_00000008[1] & 0xfffff) == 0) && (uVar2 == 0)) {
      in_stack_00000004[1] = 0;
      *in_stack_00000004 = 0;
      *(undefined2 *)(in_stack_00000004 + 2) = 0;
      return;
    }
    iVar6 = 0x3c01;
  }
  else if (uVar3 == 0x7ff) {
    iVar6 = 0x7fff;
  }
  else {
    iVar6 = uVar3 + 0x3c00;
  }
  uVar5 = (ushort)iVar6;
  uVar3 = uVar2 >> 0x15 | (in_stack_00000008[1] & 0xfffff) << 0xb | uVar4;
  in_stack_00000004[1] = uVar3;
  *in_stack_00000004 = uVar2 << 0xb;
  for (; uVar4 == 0; uVar4 = uVar4 & 0x80000000) {
    uVar4 = uVar3 * 2;
    uVar3 = *in_stack_00000004 >> 0x1f | uVar4;
    iVar6 = iVar6 + 0xffff;
    uVar5 = (ushort)iVar6;
    in_stack_00000004[1] = uVar3;
    *in_stack_00000004 = *in_stack_00000004 * 2;
  }
  *(ushort *)(in_stack_00000004 + 2) = uVar5 | uVar1 & 0x8000;
  return;
}


