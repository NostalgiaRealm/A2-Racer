
/* ==== FUN_00407950 @ 00407950 ==== 
 * signature: undefined __watcall FUN_00407950(int param_1)
 * body: 00407950-00407aa2;00407aa4-00407ac6
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __watcall FUN_00407950(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  char *pcVar3;
  int iVar4;
  int in_stack_00000004;
  undefined4 local_20;
  undefined4 local_1c;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  int local_4;
  
  uVar2 = DAT_0042e104;
  uVar1 = DAT_0042e100;
  iVar4 = DAT_0043ee40 +
          *(int *)(*(int *)(DAT_0043ee54 + 8 + DAT_0042e11c * 0xc) + 4 + DAT_0042e120 * 8) * 0x20;
  local_8 = *(int *)(iVar4 + 8) + DAT_0043e9d4;
  local_4 = *(int *)(iVar4 + 0xc) + DAT_0043e9d8;
  if (local_8 < 0) {
    return;
  }
  if (DAT_0042ec7c < DAT_0043e9d4) {
    return;
  }
  if (local_4 < 0) {
    return;
  }
  if (DAT_0043e9d8 <= DAT_0042ec80) {
    local_10 = DAT_0043e9d4;
    if (DAT_0043e9d4 < 0) {
      local_10 = 0;
    }
    local_c = DAT_0043e9d8;
    if (DAT_0043e9d8 < 0) {
      local_c = 0;
    }
    if (DAT_0042ec80 < local_4) {
      local_4 = DAT_0042ec80;
    }
    if (DAT_0042ec7c < local_8) {
      local_8 = DAT_0042ec7c;
    }
    if (local_8 <= local_10) {
      return;
    }
    if (local_4 <= local_c) {
      return;
    }
    local_18 = local_8 - local_10;
    local_14 = local_4 - local_c;
    local_20 = 0;
    local_1c = 0;
    if (in_stack_00000004 == 0) {
      FUN_00409010(DAT_0043ea28);
      iVar4 = (**(code **)(*DAT_0043ea00 + 0x14))
                        (DAT_0043ea00,&local_20,DAT_0043ea28,&local_10,0x1008000,0);
      uVar2 = DAT_0042e104;
      uVar1 = DAT_0042e100;
      if (iVar4 == 0) {
        DAT_0042e100 = DAT_0043e9d4;
        DAT_0042e104 = DAT_0043e9d8;
        _DAT_0042e108 = uVar1;
        _DAT_0042e10c = uVar2;
        return;
      }
      pcVar3 = FUN_00408490(iVar4);
    }
    else if (in_stack_00000004 == 1) {
      FUN_00409010(DAT_0043ea2c);
      iVar4 = (**(code **)(*DAT_0043ea00 + 0x14))
                        (DAT_0043ea00,&local_20,DAT_0043ea2c,&local_10,0x1008000,0);
      uVar2 = DAT_0042e104;
      uVar1 = DAT_0042e100;
      if (iVar4 == 0) {
        DAT_0042e100 = DAT_0043e9d4;
        DAT_0042e104 = DAT_0043e9d8;
        _DAT_0042e108 = uVar1;
        _DAT_0042e10c = uVar2;
        return;
      }
      pcVar3 = FUN_00408490(iVar4);
    }
    else {
      if (in_stack_00000004 != 2) {
        DAT_0042e100 = DAT_0043e9d4;
        DAT_0042e104 = DAT_0043e9d8;
        _DAT_0042e108 = uVar1;
        _DAT_0042e10c = uVar2;
        return;
      }
      FUN_00409010((int *)0x0);
      iVar4 = (**(code **)(*DAT_0043ea00 + 0x14))
                        (DAT_0043ea00,&local_20,DAT_0043ea10,&local_10,0x1008000,0);
      uVar2 = DAT_0042e104;
      uVar1 = DAT_0042e100;
      if (iVar4 == 0) {
        DAT_0042e100 = DAT_0043e9d4;
        DAT_0042e104 = DAT_0043e9d8;
        _DAT_0042e108 = uVar1;
        _DAT_0042e10c = uVar2;
        return;
      }
      pcVar3 = FUN_00408490(iVar4);
    }
    FUN_00408230(pcVar3);
    _DAT_0042e10c = DAT_0042e104;
    _DAT_0042e108 = DAT_0042e100;
    DAT_0042e104 = DAT_0043e9d8;
    DAT_0042e100 = DAT_0043e9d4;
    return;
  }
  return;
}


