
/* ==== FUN_00424550 @ 00424550 ==== 
 * signature: undefined4 __watcall FUN_00424550(ushort * param_1, uint * param_2, int * param_3)
 * body: 00424550-0042471e
 */

undefined4 __watcall FUN_00424550(ushort *param_1,uint *param_2,int *param_3)

{
  ushort uVar1;
  int iVar2;
  undefined4 uVar3;
  uint *puVar4;
  undefined4 *extraout_EDX;
  int extraout_EDX_00;
  int iVar5;
  ushort *in_stack_00000004;
  uint *in_stack_00000008;
  int *in_stack_0000000c;
  uint local_18;
  undefined4 *local_14;
  int *local_10;
  undefined1 local_c [12];
  
  uVar1 = in_stack_00000004[5];
  local_14 = *(undefined4 **)(in_stack_00000004 + 1);
  local_18 = *(uint *)(in_stack_00000004 + 3);
  iVar5 = (uVar1 & 0x7fff) - 0x3fff;
  local_10 = (int *)((uint)*in_stack_00000004 << 0x10);
  if (iVar5 == -0x3fff) {
    iVar5 = 0;
    iVar2 = FUN_00424470(local_10);
    if (iVar2 == 0) {
      FUN_00424460((undefined4 *)0x0);
      uVar3 = 2;
      goto LAB_004246d1;
    }
  }
  else {
    FUN_00424440((int)&local_18,local_14);
    iVar2 = FUN_004243a0((int)&local_18,in_stack_0000000c[2]);
    if (iVar2 != 0) {
      iVar5 = iVar5 + 1;
    }
    puVar4 = (uint *)in_stack_0000000c[1];
    if (iVar5 < (int)puVar4 - in_stack_0000000c[2]) {
      FUN_00424460(puVar4);
      iVar5 = 0;
      uVar3 = 2;
      goto LAB_004246d1;
    }
    if (iVar5 <= (int)puVar4) {
      puVar4 = (uint *)FUN_00424440((int)local_c,extraout_EDX);
      FUN_00424490(puVar4,(int)&local_18);
      FUN_004243a0(in_stack_0000000c[2],extraout_EDX_00);
      FUN_00424490(&local_18,in_stack_0000000c[3] + 1);
      iVar5 = 0;
      uVar3 = 2;
      goto LAB_004246d1;
    }
    if (*in_stack_0000000c <= iVar5) {
      FUN_00424460(puVar4);
      local_18 = local_18 | 0x80000000;
      FUN_00424490(&local_18,in_stack_0000000c[3]);
      iVar5 = in_stack_0000000c[5] + *in_stack_0000000c;
      uVar3 = 1;
      goto LAB_004246d1;
    }
    iVar5 = in_stack_0000000c[5] + iVar5;
    local_18 = local_18 & 0x7fffffff;
    FUN_00424490(puVar4,(int)&local_18);
  }
  uVar3 = 0;
LAB_004246d1:
  local_18 = iVar5 << (0x1fU - (char)in_stack_0000000c[3] & 0x1f) |
             -(uint)((uVar1 & 0x8000) != 0) & 0x80000000 | local_18;
  if (in_stack_0000000c[4] == 0x40) {
    in_stack_00000008[1] = local_18;
    *in_stack_00000008 = (uint)local_14;
    return uVar3;
  }
  if (in_stack_0000000c[4] == 0x20) {
    *in_stack_00000008 = local_18;
  }
  return uVar3;
}


