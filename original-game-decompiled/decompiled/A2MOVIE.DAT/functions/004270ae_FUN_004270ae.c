
/* ==== FUN_004270ae @ 004270ae ==== 
 * signature: undefined __watcall FUN_004270ae(int * param_1, int * param_2)
 * body: 004270ae-004270af
 */

void __watcall FUN_004270ae(int *param_1,int *param_2)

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
  int iStack_24;
  short *psStack_20;
  uint *puStack_18;
  int iStack_14;
  int iStack_10;
  byte bStack_c;
  undefined1 uStack_b;
  undefined2 uStack_a;
  short sStack_8;
  undefined2 uStack_6;
  undefined2 uStack_4;
  ushort uStack_2;
  
  iStack_14 = 0;
  bStack_c = 0;
  uStack_b = 0;
  uStack_a = 0;
  sStack_8 = 0;
  uStack_6 = 0;
  uVar5 = *(ushort *)((int)in_stack_00000008 + 10) & 0x7fff;
  uVar2 = *(ushort *)((int)in_stack_00000004 + 10) & 0x7fff;
  uVar9 = (*(ushort *)((int)in_stack_00000008 + 10) ^ *(ushort *)((int)in_stack_00000004 + 10)) &
          0x8000;
  uVar6 = (ushort)uVar2;
  iStack_24 = uVar5 + uVar2;
  uStack_4 = 0;
  uStack_2 = 0;
  if (((0x7ffe < uVar6) || (uVar4 = (ushort)uVar5, 0x7ffe < uVar4)) || (0xbffd < (ushort)iStack_24))
  {
    in_stack_00000004[1] = 0;
    *in_stack_00000004 = 0;
    in_stack_00000004[2] = (-(uint)(uVar9 != 0) & 0x80000000) + 0x7fff8000;
    return;
  }
  if ((ushort)iStack_24 < 0x3fc0) {
    in_stack_00000004[2] = 0;
    in_stack_00000004[1] = 0;
    *in_stack_00000004 = 0;
    return;
  }
  if (((uVar6 == 0) && (iStack_24 = iStack_24 + 1, (in_stack_00000004[2] & 0x7fffffffU) == 0)) &&
     ((in_stack_00000004[1] == 0 && (*in_stack_00000004 == 0)))) {
    *(undefined2 *)((int)in_stack_00000004 + 10) = 0;
    return;
  }
  if (((uVar4 == 0) && (iStack_24 = iStack_24 + 1, (in_stack_00000008[2] & 0x7fffffffU) == 0)) &&
     ((in_stack_00000008[1] == 0 && (*in_stack_00000008 == 0)))) {
    in_stack_00000004[2] = 0;
    in_stack_00000004[1] = 0;
    *in_stack_00000004 = 0;
    return;
  }
  psStack_20 = &sStack_8;
  puStack_18 = (uint *)0x0;
  iVar8 = 5;
  do {
    if (0 < iVar8) {
      puVar11 = (ushort *)(in_stack_00000008 + 2);
      puVar10 = (ushort *)((int)puStack_18 * 2 + (int)in_stack_00000004);
      puVar7 = (uint *)(psStack_20 + -2);
      iStack_10 = iVar8;
      do {
        iVar3 = FUN_00425e40((uint)*puVar10,(uint)*puVar11 * (uint)*puVar10,puVar7);
        if (iVar3 != 0) {
          *psStack_20 = *psStack_20 + 1;
        }
        puVar10 = puVar10 + 1;
        puVar11 = puVar11 + -1;
        iStack_10 = iStack_10 + -1;
      } while (iStack_10 != 0);
    }
    psStack_20 = psStack_20 + 1;
    puStack_18 = (uint *)((int)puStack_18 + 1);
    iVar8 = iVar8 + -1;
  } while (0 < iVar8);
  sVar1 = (short)(uint *)(iStack_24 + 0xc002);
  puVar7 = (uint *)(iStack_24 + 0xc002);
  while ((0 < sVar1 && ((uStack_2 & 0x8000) == 0))) {
    FUN_00425ee0(puStack_18);
    puStack_18 = (uint *)((int)puVar7 + 0xffff);
    sVar1 = (short)puStack_18;
    puVar7 = puStack_18;
  }
  uVar6 = (ushort)puVar7;
  if ((short)uVar6 < 1) {
    uVar6 = uVar6 - 1;
    if ((short)uVar6 < 0) {
      iVar8 = -(int)(short)uVar6;
      uVar6 = uVar6 + (short)iVar8;
      do {
        if ((bStack_c & 1) != 0) {
          iStack_14 = iStack_14 + 1;
        }
        FUN_00425f10((uint *)&bStack_c);
        iVar8 = iVar8 + -1;
      } while (iVar8 != 0);
    }
    if (iStack_14 != 0) {
      bStack_c = bStack_c | 1;
    }
  }
  if ((0x8000 < CONCAT11(uStack_b,bStack_c)) ||
     (iVar3 = CONCAT22(uStack_4,uStack_6), iVar8 = CONCAT22(sStack_8,uStack_a),
     (CONCAT22(uStack_a,CONCAT11(uStack_b,bStack_c)) & 0x1ffff) == 0x18000)) {
    if (CONCAT22(sStack_8,uStack_a) == -1) {
      iVar8 = 0;
      if (CONCAT22(uStack_4,uStack_6) == -1) {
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
        iVar3 = CONCAT22(uStack_4,uStack_6) + 1;
      }
    }
    else {
      iVar8 = CONCAT22(sStack_8,uStack_a) + 1;
      iVar3 = CONCAT22(uStack_4,uStack_6);
    }
  }
  sStack_8 = (short)((uint)iVar8 >> 0x10);
  uStack_a = (undefined2)iVar8;
  uStack_4 = (undefined2)((uint)iVar3 >> 0x10);
  uStack_6 = (undefined2)iVar3;
  if (0x7ffe < uVar6) {
    in_stack_00000004[1] = 0;
    *in_stack_00000004 = 0;
    in_stack_00000004[2] = (-(uint)(uVar9 != 0) & 0x80000000) + 0x7fff8000;
    return;
  }
  *(undefined2 *)in_stack_00000004 = uStack_a;
  *(uint *)((int)in_stack_00000004 + 2) = CONCAT22(uStack_6,sStack_8);
  *(uint *)((int)in_stack_00000004 + 6) = CONCAT22(uStack_2,uStack_4);
  *(ushort *)((int)in_stack_00000004 + 10) = uVar6 | uVar9;
  return;
}


