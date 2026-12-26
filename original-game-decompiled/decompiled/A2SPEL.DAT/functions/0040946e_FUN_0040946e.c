
/* ==== FUN_0040946e @ 0040946e ==== 
 * signature: undefined __watcall FUN_0040946e(undefined4 param_1, undefined4 param_2)
 * body: 0040946e-004097c4
 */

void __watcall FUN_0040946e(undefined8 *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  ulonglong uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 extraout_EDX;
  int iVar8;
  int iVar9;
  uint extraout_EDX_00;
  undefined4 in_EBX;
  int iVar10;
  int unaff_ESI;
  int iStack_48;
  int iStack_3c;
  int iStack_2c;
  
  if (DAT_00458c50 == 0) {
    param_1 = FUN_00411fe9(param_1,param_2,in_EBX);
    param_2 = extraout_EDX;
  }
  FUN_00411ff3(param_1,param_2);
  iVar8 = (int)((longlong)DAT_00458c54 % 0x3c);
  uVar2 = (longlong)
          ((ulonglong)(uint)((int)((longlong)DAT_00458c54 / 0x3c) >> 0x1f) << 0x20 |
          (longlong)DAT_00458c54 / 0x3c & 0xffffffffU) % 0x3c;
  iVar9 = (int)uVar2;
  iVar3 = (int)((longlong)DAT_00458c54 / 0xe10);
  iVar4 = (int)((longlong)
                ((ulonglong)(uint)(iVar8 >> 0x1f) << 0x20 |
                (longlong)DAT_00458c54 % 0x3c & 0xffffffffU) / 10);
  iVar5 = (int)((longlong)((ulonglong)(uint)(iVar9 >> 0x1f) << 0x20 | uVar2 & 0xffffffff) / 10);
  iVar6 = (int)((longlong)
                ((ulonglong)(uint)(iVar3 >> 0x1f) << 0x20 |
                (longlong)DAT_00458c54 / 0xe10 & 0xffffffffU) / 10);
  if (DAT_00458c28 == 0) {
    unaff_ESI = 0x18;
    iStack_48 = 0x10;
    iStack_3c = 0xe;
    iStack_2c = 0xd;
  }
  else if (DAT_00458c28 == 1) {
    unaff_ESI = 0xe;
    iStack_48 = 10;
    iStack_2c = 0xf;
    iStack_3c = 0x10;
  }
  uVar1 = *(undefined4 *)(*(int *)(DAT_004770e8 + 8 + iStack_2c * 0xc) + 4);
  FUN_00409251(uVar1,uVar1);
  set_mem_image(iStack_48,extraout_EDX_00,2);
  iVar7 = iVar4 * 8;
  iVar9 = (iVar9 + iVar5 * -10) * 8;
  iVar5 = iVar5 * 8;
  iVar10 = iVar6 * 8;
  iVar3 = (iVar3 + iVar6 * -10) * 8;
  iVar6 = iStack_3c * 0xc;
  if (DAT_00458c28 == 0) {
    set_mem_image(unaff_ESI,*(uint *)(*(int *)(DAT_004770e8 + 8 + iVar6) + 4 + iVar10),0);
    set_mem_image(unaff_ESI,*(uint *)(*(int *)(DAT_004770e8 + 8 + iVar6) + iVar3 + 4),0);
    set_mem_image(unaff_ESI,*(uint *)(*(int *)(DAT_004770e8 + 8 + iVar6) + iVar5 + 4),0);
    set_mem_image(unaff_ESI,*(uint *)(*(int *)(DAT_004770e8 + 8 + iVar6) + iVar9 + 4),0);
    set_mem_image(unaff_ESI,*(uint *)(*(int *)(DAT_004770e8 + 8 + iVar6) + iVar7 + 4),0);
    iVar3 = *(int *)(DAT_004770e8 + 8 + iVar6);
  }
  else {
    if (DAT_00458c28 != 1) {
      return;
    }
    set_mem_image(unaff_ESI,*(uint *)(*(int *)(DAT_004770e8 + 8 + iVar6) + 4 + iVar10),0);
    set_mem_image(unaff_ESI,*(uint *)(*(int *)(DAT_004770e8 + 8 + iVar6) + iVar3 + 4),0);
    set_mem_image(unaff_ESI,*(uint *)(*(int *)(DAT_004770e8 + 8 + iVar6) + iVar5 + 4),0);
    set_mem_image(unaff_ESI,*(uint *)(*(int *)(DAT_004770e8 + 8 + iVar6) + iVar9 + 4),0);
    set_mem_image(unaff_ESI,*(uint *)(*(int *)(DAT_004770e8 + 8 + iVar6) + iVar7 + 4),0);
    iVar3 = *(int *)(DAT_004770e8 + 8 + iVar6);
  }
  set_mem_image(unaff_ESI,*(uint *)(iVar3 + (iVar8 + iVar4 * -10) * 8 + 4),0);
  return;
}


