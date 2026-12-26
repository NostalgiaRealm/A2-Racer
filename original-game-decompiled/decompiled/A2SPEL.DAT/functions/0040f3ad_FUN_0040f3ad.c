
/* ==== FUN_0040f3ad @ 0040f3ad ==== 
 * signature: undefined __watcall FUN_0040f3ad(undefined4 param_1)
 * body: 0040f3ad-0040f421;0040f425-0040f4b7;0040f4bb-0040f4dc;0040f4e0-0040f7c0
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 0040f422-0040f424 0040f4b8-0040f4ba 0040f4dd-0040f4df
 */

/* WARNING: Removing unreachable block (ram,0x0040f42c) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __watcall FUN_0040f3ad(uint param_1)

{
  longlong *plVar1;
  uint uVar2;
  byte *extraout_ECX;
  byte *pbVar3;
  byte *extraout_ECX_00;
  byte *pbVar4;
  undefined4 uVar5;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  uint *puVar6;
  int iVar7;
  bool bVar8;
  undefined8 uVar9;
  byte local_40 [24];
  uint uStack_28;
  uint uStack_24;
  
  pbVar4 = local_40;
  if (DAT_00458c28 == 0) {
    if (DAT_00458c20 == 0) {
      DAT_00475158 = 6;
      DAT_0047515c = 0x166;
      DAT_00475160 = 0x74;
      DAT_00475164 = 0x74;
      DAT_00475170 = 1;
      DAT_00475168 = 0x38;
      DAT_0047516c = 0x38;
    }
    else {
      DAT_00475158 = 0x1e6;
      DAT_0047515c = 0x179;
      DAT_00475160 = 0x3a;
      DAT_00475164 = 0x3a;
      DAT_00475170 = 0;
      DAT_00475168 = 0x1d;
      DAT_0047516c = 0x1d;
    }
  }
  else if (DAT_00458c28 == 1) {
    DAT_00475158 = 6;
    DAT_0047515c = 0x89;
    DAT_00475160 = 0x3a;
    DAT_00475164 = 0x3a;
    DAT_00475168 = 0x1d;
    DAT_0047516c = 0x1d;
    DAT_00475170 = 0;
  }
  DAT_004751a0 = (int *)create_surface(DAT_00475160,DAT_00475164);
  memset_(local_40,0);
  local_40[0] = 0x20;
  local_40[1] = 0;
  local_40[2] = 0;
  local_40[3] = 0;
  uVar9 = (**(code **)(*DAT_00475f24 + 0x54))(DAT_00475f24);
  uVar5 = (undefined4)((ulonglong)uVar9 >> 0x20);
  if ((undefined8 *)uVar9 != (undefined8 *)0x0) {
    pbVar3 = extraout_ECX;
    plVar1 = dd_error_string((undefined8 *)uVar9,uVar5,local_40);
                    /* WARNING: Subroutine does not return */
    fatal_exit(plVar1,extraout_EDX,(uint)pbVar4,pbVar3);
  }
  if (((uint)local_40 & 0x40) != 0) {
    debugmsg(0,uVar5,local_40);
  }
  if (7 < DAT_004592ec) {
    if (DAT_004592ec < 9) {
      DAT_004751a4 = 0x1414;
      DAT_004751a6 = 0xa0a;
      DAT_004751aa = 0x5858;
      DAT_004751ac = 0x3c3c;
      _DAT_004751a8 = 0xff;
      if (DAT_00458c20 == 0) {
        DAT_0047519e = 0xff;
        DAT_0047519c = 0xff00;
      }
      else {
        DAT_0047519c = 0;
        DAT_0047519e = 0;
      }
    }
    else if (DAT_004592ec == 0x10) {
      uVar2 = translate_pixel(0x14,8);
      iVar7 = uVar2 << 0x10;
      uVar2 = translate_pixel(0x14,8);
      DAT_004751b0 = uVar2 + iVar7;
      uVar2 = translate_pixel(10,8);
      iVar7 = uVar2 << 0x10;
      uVar2 = translate_pixel(10,8);
      DAT_004751b4 = uVar2 + iVar7;
      uVar2 = translate_pixel(10,8);
      iVar7 = uVar2 << 0x10;
      uVar2 = translate_pixel(0x58,8);
      DAT_004751bc = uVar2 + iVar7;
      uVar2 = translate_pixel(10,8);
      iVar7 = uVar2 << 0x10;
      uVar2 = translate_pixel(0x3c,8);
      DAT_004751c0 = uVar2 + iVar7;
      _DAT_004751b8 = translate_pixel(0xff,8);
      if (DAT_00458c20 == 0) {
        DAT_00475194 = _DAT_004751b8 << 0x10;
        DAT_00475198 = _DAT_004751b8;
      }
      else {
        DAT_00475194 = 0;
        DAT_00475198 = 0;
      }
    }
  }
  if (DAT_00476130 == 0) {
    uStack_24 = 0xff;
    uStack_28 = 0xff;
  }
  else if (DAT_00476130 == 1) {
    uStack_28 = translate_pixel(0xff,8);
    uStack_24 = uStack_28;
  }
  puVar6 = &uStack_28;
  uVar9 = (**(code **)(*DAT_004751a0 + 0x74))(DAT_004751a0,8,puVar6);
  uVar5 = (undefined4)((ulonglong)uVar9 >> 0x20);
  if ((undefined8 *)uVar9 != (undefined8 *)0x0) {
    pbVar4 = extraout_ECX_00;
    plVar1 = dd_error_string((undefined8 *)uVar9,uVar5,puVar6);
                    /* WARNING: Subroutine does not return */
    fatal_exit(plVar1,extraout_EDX_00,(uint)puVar6,pbVar4);
  }
  if (param_1 == 0) {
    bVar8 = true;
  }
  else {
    if (param_1 < 2) {
      DAT_00458db0 = 1;
      uVar2 = DAT_00458db0;
      goto LAB_0040f4e0;
    }
    bVar8 = param_1 == 2;
  }
  uVar2 = param_1;
  if (!bVar8) {
                    /* WARNING: Subroutine does not return */
    fatal_exit((longlong *)0x0,uVar5,(uint)puVar6,extraout_ECX_00);
  }
LAB_0040f4e0:
  DAT_00458db0 = uVar2;
  _DAT_0047517c = DAT_00475160;
  _DAT_00475180 = DAT_00475164;
  _DAT_00475188 = DAT_0047515c;
  _DAT_00475190 = DAT_0047515c + DAT_00475164;
  _DAT_00475174 = 0;
  _DAT_00475184 = DAT_00475158;
  _DAT_00475178 = 0;
  _DAT_0047518c = DAT_00475158 + DAT_00475160;
  return;
}


