
/* ==== FUN_00421bd3 @ 00421bd3 ==== 
 * signature: longlong __watcall FUN_00421bd3(longlong * __return_storage_ptr__, undefined4 param_1, uint param_2)
 * body: 00421bd3-00421ddb
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

longlong * __watcall FUN_00421bd3(longlong *__return_storage_ptr__,undefined4 param_1,uint param_2)

{
  int extraout_EAX;
  int extraout_EAX_00;
  undefined4 uVar1;
  uint uVar2;
  float *extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  int iVar3;
  int extraout_EDX_02;
  int extraout_EDX_03;
  undefined4 *puVar4;
  int iVar5;
  float10 fVar6;
  float local_64;
  float local_60;
  float local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  float local_4c;
  float local_48;
  float local_44;
  undefined4 local_40;
  float local_3c;
  undefined4 local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  
  local_3c = (float)(int)__return_storage_ptr__;
  local_40 = 0;
  local_38 = 0x41200000;
  uVar1 = 0x41200000;
  local_58 = 0x41200000;
  local_54 = 0;
  local_50 = 0;
  puVar4 = &local_58;
  local_28 = local_3c;
  FUN_00422d1c((undefined8 *)&local_40,0,puVar4);
  FUN_00422d1c((undefined8 *)&local_58,&local_40,puVar4);
  FUN_00422d96(&local_64,extraout_EDX);
  FUN_00422d1c((undefined8 *)&local_64,extraout_EDX_00,puVar4);
  local_3c = local_28;
  iVar5 = 0;
  local_40 = 0;
  local_20 = local_64;
  uVar2 = 0x100;
  local_18 = local_60;
  local_1c = local_5c;
  local_24 = -(local_5c * _DAT_0044d376 + local_64 * 0.0 + local_60 * local_28);
  local_38 = uVar1;
  FUN_00422d1c((undefined8 *)&local_40,extraout_EDX_01,0);
  do {
    iVar3 = (uVar2 & 0x3ff) * 4;
    local_4c = *(float *)(iVar3 + DAT_004765a0) * (float)_DAT_0044d37a;
    local_44 = *(float *)(iVar3 + DAT_0047659c) * (float)_DAT_0044d37a;
    local_48 = -(local_44 * local_1c + local_20 * local_4c + local_24) / local_18;
    local_34 = local_4c;
    local_30 = local_44;
    local_2c = local_48;
    FUN_00422d1c((undefined8 *)&local_4c,iVar5,iVar5);
    fVar6 = __CHP();
    local_28 = (float)(int)ROUND(fVar6);
    *(float *)(extraout_EAX + extraout_EDX_02) = local_28;
    local_4c = *(float *)(extraout_EDX_02 + DAT_004765a0) * (float)_DAT_0044d37a;
    local_44 = *(float *)(extraout_EDX_02 + DAT_0047659c) * (float)_DAT_0044d37a;
    local_48 = -(local_44 * local_1c + local_20 * local_4c + local_24) / local_18;
    local_34 = local_4c;
    local_30 = local_44;
    local_2c = local_48;
    FUN_00422d1c((undefined8 *)&local_4c,extraout_EDX_02,iVar5);
    uVar2 = uVar2 + 1;
    fVar6 = __CHP();
    local_28 = (float)(int)ROUND(fVar6);
    iVar5 = iVar5 + 1;
    *(float *)(extraout_EDX_03 + extraout_EAX_00 + 0x1000) = local_28;
  } while (iVar5 < 0x400);
  return (longlong *)0x0;
}


