
/* ==== FUN_004270b0 @ 004270b0 ==== 
 * signature: undefined __watcall FUN_004270b0(int * param_1, int * param_2)
 * body: 004270b0-00427367
 */

void __watcall FUN_004270b0(int *param_1,int *param_2)

{
  short sVar1;
  uint uVar2;
  int iVar3;
  ushort uVar4;
  uint uVar5;
  ushort uVar6;
  uint *puVar7;
  int iVar8;
  ushort uVar9;
  ushort *puVar10;
  ushort *puVar11;
  int *in_stack_00000004;
  int *in_stack_00000008;
  int local_24;
  short *local_20;
  uint *local_18;
  int local_14;
  int local_10;
  byte local_c;
  undefined1 uStack_b;
  undefined2 uStack_a;
  short local_8;
  undefined2 uStack_6;
  undefined2 local_4;
  ushort uStack_2;
  
  local_14 = 0;
  local_c = 0;
  uStack_b = 0;
  uStack_a = 0;
  local_8 = 0;
  uStack_6 = 0;
  uVar5 = *(ushort *)((int)in_stack_00000008 + 10) & 0x7fff;
  uVar2 = *(ushort *)((int)in_stack_00000004 + 10) & 0x7fff;
  uVar9 = (*(ushort *)((int)in_stack_00000008 + 10) ^ *(ushort *)((int)in_stack_00000004 + 10)) &
          0x8000;
  uVar6 = (ushort)uVar2;
  local_24 = uVar5 + uVar2;
  local_4 = 0;
  uStack_2 = 0;
  if (((0x7ffe < uVar6) || (uVar4 = (ushort)uVar5, 0x7ffe < uVar4)) || (0xbffd < (ushort)local_24))
  {
    in_stack_00000004[1] = 0;
    *in_stack_00000004 = 0;
    in_stack_00000004[2] = (-(uint)(uVar9 != 0) & 0x80000000) + 0x7fff8000;
    return;
  }
  if ((ushort)local_24 < 0x3fc0) {
    in_stack_00000004[2] = 0;
    in_stack_00000004[1] = 0;
    *in_stack_00000004 = 0;
    return;
  }
  if (((uVar6 == 0) && (local_24 = local_24 + 1, (in_stack_00000004[2] & 0x7fffffffU) == 0)) &&
     ((in_stack_00000004[1] == 0 && (*in_stack_00000004 == 0)))) {
    *(undefined2 *)((int)in_stack_00000004 + 10) = 0;
    return;
  }
  if (((uVar4 == 0) && (local_24 = local_24 + 1, (in_stack_00000008[2] & 0x7fffffffU) == 0)) &&
     ((in_stack_00000008[1] == 0 && (*in_stack_00000008 == 0)))) {
    in_stack_00000004[2] = 0;
    in_stack_00000004[1] = 0;
    *in_stack_00000004 = 0;
    return;
  }
  local_20 = &local_8;
  local_18 = (uint *)0x0;
  iVar8 = 5;
  do {
    if (0 < iVar8) {
      puVar11 = (ushort *)(in_stack_00000008 + 2);
      puVar10 = (ushort *)((int)local_18 * 2 + (int)in_stack_00000004);
      puVar7 = (uint *)(local_20 + -2);
      local_10 = iVar8;
      do {
        iVar3 = FUN_00425e40((uint)*puVar10,(uint)*puVar11 * (uint)*puVar10,puVar7);
        if (iVar3 != 0) {
          *local_20 = *local_20 + 1;
        }
        puVar10 = puVar10 + 1;
        puVar11 = puVar11 + -1;
        local_10 = local_10 + -1;
      } while (local_10 != 0);
    }
    local_20 = local_20 + 1;
    local_18 = (uint *)((int)local_18 + 1);
    iVar8 = iVar8 + -1;
  } while (0 < iVar8);
  sVar1 = (short)(uint *)(local_24 + 0xc002);
  puVar7 = (uint *)(local_24 + 0xc002);
  while ((0 < sVar1 && ((uStack_2 & 0x8000) == 0))) {
    FUN_00425ee0(local_18);
    local_18 = (uint *)((int)puVar7 + 0xffff);
    sVar1 = (short)local_18;
    puVar7 = local_18;
  }
  uVar6 = (ushort)puVar7;
  if ((short)uVar6 < 1) {
    uVar6 = uVar6 - 1;
    if ((short)uVar6 < 0) {
      iVar8 = -(int)(short)uVar6;
      uVar6 = uVar6 + (short)iVar8;
      do {
        if ((local_c & 1) != 0) {
          local_14 = local_14 + 1;
        }
        FUN_00425f10((uint *)&local_c);
        iVar8 = iVar8 + -1;
      } while (iVar8 != 0);
    }
    if (local_14 != 0) {
      local_c = local_c | 1;
    }
  }
  if ((0x8000 < CONCAT11(uStack_b,local_c)) ||
     (iVar3 = CONCAT22(local_4,uStack_6), iVar8 = CONCAT22(local_8,uStack_a),
     (CONCAT22(uStack_a,CONCAT11(uStack_b,local_c)) & 0x1ffff) == 0x18000)) {
    if (CONCAT22(local_8,uStack_a) == -1) {
      iVar8 = 0;
      if (CONCAT22(local_4,uStack_6) == -1) {
        if (uStack_2 == 0xffff) {
          uStack_2 = 0x8000;
          uVar6 = uVar6 + 1;
          iVar3 = 0;
          iVar8 = 0;
        }
        else {
          uStack_2 = uStack_2 + 1;
          iVar3 = 0;
          iVar8 = 0;
        }
      }
      else {
        iVar3 = CONCAT22(local_4,uStack_6) + 1;
      }
    }
    else {
      iVar8 = CONCAT22(local_8,uStack_a) + 1;
      iVar3 = CONCAT22(local_4,uStack_6);
    }
  }
  local_8 = (short)((uint)iVar8 >> 0x10);
  uStack_a = (undefined2)iVar8;
  local_4 = (undefined2)((uint)iVar3 >> 0x10);
  uStack_6 = (undefined2)iVar3;
  if (0x7ffe < uVar6) {
    in_stack_00000004[1] = 0;
    *in_stack_00000004 = 0;
    in_stack_00000004[2] = (-(uint)(uVar9 != 0) & 0x80000000) + 0x7fff8000;
    return;
  }
  *(undefined2 *)in_stack_00000004 = uStack_a;
  *(uint *)((int)in_stack_00000004 + 2) = CONCAT22(uStack_6,local_8);
  *(uint *)((int)in_stack_00000004 + 6) = CONCAT22(uStack_2,local_4);
  *(ushort *)((int)in_stack_00000004 + 10) = uVar6 | uVar9;
  return;
}


