
/* ==== FUN_0040c814 @ 0040c814 ==== 
 * signature: undefined8 __watcall FUN_0040c814(undefined8 * __return_storage_ptr__, int param_1, int param_2)
 * body: 0040c814-0040c827;004117dd-0041185d;004118c0-00411924;004121b3-00412669
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 * __watcall FUN_0040c814(undefined8 *__return_storage_ptr__,int param_1,int param_2)

{
  int iVar1;
  undefined8 *puVar2;
  undefined4 uVar3;
  int iVar4;
  longlong *plVar5;
  int in_ECX;
  int extraout_EDX;
  int extraout_EDX_00;
  undefined4 extraout_EDX_01;
  int extraout_EDX_02;
  int extraout_EDX_03;
  undefined4 extraout_EDX_04;
  undefined4 extraout_EDX_05;
  undefined4 extraout_EDX_06;
  undefined4 extraout_EDX_07;
  undefined4 extraout_EDX_08;
  undefined4 extraout_EDX_09;
  undefined4 extraout_EDX_10;
  undefined4 extraout_EDX_11;
  undefined4 extraout_EDX_12;
  undefined4 extraout_EDX_13;
  undefined4 extraout_EDX_14;
  undefined4 extraout_EDX_15;
  undefined4 extraout_EDX_16;
  undefined4 extraout_EDX_17;
  undefined4 extraout_EDX_18;
  undefined4 extraout_EDX_19;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  int unaff_ESI;
  int unaff_EDI;
  undefined8 uVar11;
  uint local_38;
  uint local_34;
  uint local_2c;
  uint local_28;
  uint local_24;
  int local_20;
  
  puVar2 = (undefined8 *)(DAT_00458c64 + -1);
  switch(puVar2) {
  case (undefined8 *)0x0:
    if (DAT_00475a2c == 0) {
      puVar2 = (undefined8 *)FUN_004116cb(puVar2);
    }
    DAT_00457724 = DAT_00457724 + _DAT_00446180;
    puVar2 = (undefined8 *)
             CONCAT22((short)((uint)puVar2 >> 0x10),
                      (ushort)(0.0 < DAT_00457724) << 8 | (ushort)NAN(DAT_00457724) << 10 |
                      (ushort)(DAT_00457724 == 0.0) << 0xe);
    if (0.0 >= DAT_00457724) {
      iVar4 = 2;
      puVar2 = (undefined8 *)FUN_00402d0c(2);
      DAT_00458c64 = iVar4;
    }
    return puVar2;
  case (undefined8 *)0x1:
    if (DAT_00475a34 == 0) {
      puVar2 = FUN_004117bb(puVar2,param_1,param_2);
      param_1 = extraout_EDX;
    }
    puVar2 = FUN_00408cff(puVar2,param_1,param_2);
    iVar4 = extraout_EDX_00;
    if (puVar2 != (undefined8 *)0x0) {
      iVar4 = DAT_00475a24 + 1;
      if (iVar4 == 5) {
        iVar4 = 4;
        DAT_00458c50 = 1;
        DAT_00458c60 = 1;
        DAT_00458c64 = 0;
        DAT_00475a24 = 4;
      }
      else {
        if (iVar4 < 4) {
          uVar3 = 0x1a;
        }
        else {
          uVar3 = 0x1b;
        }
        DAT_00475a24 = iVar4;
        FUN_004104bc(uVar3,0);
        FUN_00408cf0((undefined8 *)0x1,extraout_EDX_01,iVar4);
        iVar4 = extraout_EDX_02;
      }
    }
    puVar2 = (undefined8 *)FUN_00411601(DAT_00475a24,iVar4);
    return puVar2;
  case (undefined8 *)0x2:
    if (DAT_00475a30 == 0) {
      puVar2 = FUN_0041185e(puVar2,param_1,param_2);
      param_1 = extraout_EDX_03;
    }
    puVar2 = FUN_00408cff(puVar2,param_1,param_2);
    if (((puVar2 != (undefined8 *)0x0) ||
        (plVar5 = keyispressed((longlong *)0x20,extraout_EDX_04,param_2), plVar5 != (longlong *)0x0)
        ) || (plVar5 = keyispressed((longlong *)0xd,extraout_EDX_05,param_2),
             plVar5 != (longlong *)0x0)) {
      DAT_00458c64 = 8;
    }
    FUN_0041166b();
    iVar4 = DAT_00475a28 + 1;
    DAT_00475a28 = iVar4 % 0x10;
    return (undefined8 *)(iVar4 / 0x10);
  case (undefined8 *)0x3:
    break;
  case (undefined8 *)0x4:
    if (DAT_00458c28 == 0) {
      param_2 = 0x140;
      in_ECX = 0xf0;
      param_1 = *(uint *)(*(int *)(DAT_004770e8 + 0x188) + 4);
      if (DAT_00458c20 != 0) {
        in_ECX = 0x8c;
      }
    }
    else if (DAT_00458c28 == 1) {
      param_2 = 0xa0;
      in_ECX = 100;
      param_1 = *(uint *)(*(int *)(DAT_004770e8 + 0x17c) + 4);
    }
    uVar11 = set_mem_image(in_ECX,param_1,0);
    puVar2 = FUN_00408cff((undefined8 *)uVar11,(int)((ulonglong)uVar11 >> 0x20),param_2);
    plVar5 = (longlong *)0x0;
    if (puVar2 != (undefined8 *)0x0) {
      plVar5 = FUN_0040c6fe((longlong *)0x8,extraout_EDX_18,param_2);
    }
    return plVar5;
  case (undefined8 *)0x5:
    if (DAT_00458c28 == 0) {
      param_2 = 0xa0;
      in_ECX = 100;
      param_1 = *(uint *)(*(int *)(DAT_004770e8 + 0x128) + 4);
      if (DAT_00458c20 != 0) {
        in_ECX = 0x3c;
      }
    }
    else if (DAT_00458c28 == 1) {
      param_2 = 0x4b;
      in_ECX = 0x1e;
      param_1 = *(uint *)(*(int *)(DAT_004770e8 + 0x11c) + 4);
    }
    uVar11 = set_mem_image(in_ECX,param_1,2);
    puVar2 = FUN_00408cff((undefined8 *)uVar11,(int)((ulonglong)uVar11 >> 0x20),param_2);
    uVar3 = extraout_EDX_09;
    if (((puVar2 == (undefined8 *)0x0) &&
        (plVar5 = keyispressed((longlong *)0xd,extraout_EDX_09,param_2), uVar3 = extraout_EDX_10,
        plVar5 == (longlong *)0x0)) &&
       (plVar5 = keyispressed((longlong *)0x20,extraout_EDX_10,param_2), uVar3 = extraout_EDX_11,
       plVar5 == (longlong *)0x0)) {
      return (undefined8 *)0x0;
    }
    plVar5 = FUN_0040c6fe((longlong *)0x8,uVar3,param_2);
    return plVar5;
  case (undefined8 *)0x6:
    if (DAT_00458c28 == 0) {
      param_2 = 0x140;
      in_ECX = 0xf0;
      param_1 = *(uint *)(*(int *)(DAT_004770e8 + 0x1a0) + 4);
      if (DAT_00458c20 != 0) {
        in_ECX = 0x8c;
      }
    }
    else if (DAT_00458c28 == 1) {
      param_2 = 0xa0;
      in_ECX = 100;
      param_1 = *(uint *)(*(int *)(DAT_004770e8 + 0x194) + 4);
    }
    uVar11 = set_mem_image(in_ECX,param_1,0);
    puVar2 = FUN_00408cff((undefined8 *)uVar11,(int)((ulonglong)uVar11 >> 0x20),param_2);
    plVar5 = (longlong *)0x0;
    if (puVar2 != (undefined8 *)0x0) {
      plVar5 = FUN_0040c6fe((longlong *)0x8,extraout_EDX_19,param_2);
    }
    return plVar5;
  default:
    return puVar2;
  case (undefined8 *)0x8:
    if (DAT_00458c28 == 0) {
      param_2 = 0xa0;
      in_ECX = 0x8c;
      param_1 = *(uint *)(*(int *)(DAT_004770e8 + 0x140) + 4);
      if (DAT_00458c20 != 0) {
        in_ECX = 100;
      }
    }
    else if (DAT_00458c28 == 1) {
      param_2 = 0x50;
      in_ECX = 0x32;
      param_1 = *(uint *)(*(int *)(DAT_004770e8 + 0x134) + 4);
    }
    set_mem_image(in_ECX,param_1,2);
    plVar5 = keyispressed((longlong *)0x50,extraout_EDX_12,param_2);
    uVar3 = extraout_EDX_13;
    if (((plVar5 == (longlong *)0x0) &&
        (plVar5 = keyispressed((longlong *)0xd,extraout_EDX_13,param_2), uVar3 = extraout_EDX_14,
        plVar5 == (longlong *)0x0)) &&
       (plVar5 = keyispressed((longlong *)0x20,extraout_EDX_14,param_2), uVar3 = extraout_EDX_15,
       plVar5 == (longlong *)0x0)) {
      return (undefined8 *)0x0;
    }
    do {
      plVar5 = keyispressed((longlong *)0x50,uVar3,param_2);
      uVar3 = extraout_EDX_16;
    } while (plVar5 != (longlong *)0x0);
    FUN_00411fe9((undefined8 *)0x0,extraout_EDX_16,param_2);
    plVar5 = FUN_0040c6fe((longlong *)0x0,extraout_EDX_17,param_2);
    return plVar5;
  }
  iVar4 = DAT_00475ab4 / 1000;
  iVar6 = (DAT_00475ab4 % 1000) % 100;
  iVar7 = (iVar6 % 10) * 8;
  iVar6 = (iVar6 / 10) * 8;
  iVar8 = ((DAT_00475ab4 % 1000) / 100) * 8;
  iVar9 = iVar4 * 8;
  if (DAT_00458c28 == 0) {
    local_2c = *(uint *)(*(int *)(DAT_004770e8 + 0x110) + 4);
    iVar1 = *(int *)(DAT_004770e8 + 0x158);
    local_28 = *(uint *)(iVar9 + 4 + iVar1);
    local_34 = *(uint *)(iVar8 + 4 + iVar1);
    local_24 = *(uint *)(iVar6 + 4 + iVar1);
    unaff_EDI = 0x186;
    unaff_ESI = 0xe6;
    local_38 = *(uint *)(iVar1 + iVar7 + 4);
    local_20 = 0xc;
    in_ECX = 100;
    if (DAT_00458c20 != 0) {
      in_ECX = 0x3c;
      unaff_ESI = 0xbe;
    }
  }
  else if (DAT_00458c28 == 1) {
    local_2c = *(uint *)(*(int *)(DAT_004770e8 + 0x104) + 4);
    iVar1 = *(int *)(DAT_004770e8 + 0x14c);
    local_28 = *(uint *)(iVar9 + 4 + iVar1);
    local_34 = *(uint *)(iVar8 + 4 + iVar1);
    local_24 = *(uint *)(iVar6 + 4 + iVar1);
    in_ECX = 0x1e;
    unaff_EDI = 0xc3;
    unaff_ESI = 0x5f;
    local_38 = *(uint *)(iVar1 + iVar7 + 4);
    local_20 = 6;
  }
  set_mem_image(in_ECX,local_2c,2);
  if (iVar4 != 0) {
    set_mem_image(unaff_ESI,local_28,0);
  }
  set_mem_image(unaff_ESI,local_34,0);
  set_mem_image(unaff_ESI,local_24,0);
  uVar10 = unaff_EDI + local_20 * 3;
  uVar11 = set_mem_image(unaff_ESI,local_38,0);
  puVar2 = FUN_00408cff((undefined8 *)uVar11,(int)((ulonglong)uVar11 >> 0x20),uVar10);
  uVar3 = extraout_EDX_06;
  if (((puVar2 == (undefined8 *)0x0) &&
      (plVar5 = keyispressed((longlong *)0xd,extraout_EDX_06,uVar10), uVar3 = extraout_EDX_07,
      plVar5 == (longlong *)0x0)) &&
     (plVar5 = keyispressed((longlong *)0x20,extraout_EDX_07,uVar10), uVar3 = extraout_EDX_08,
     plVar5 == (longlong *)0x0)) {
    return (undefined8 *)0x0;
  }
  FUN_0040c6fe((longlong *)0x0,uVar3,uVar10);
  puVar2 = (undefined8 *)FUN_00412130();
  return puVar2;
}


