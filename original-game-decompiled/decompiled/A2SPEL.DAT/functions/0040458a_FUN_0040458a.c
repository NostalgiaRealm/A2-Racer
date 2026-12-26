
/* ==== FUN_0040458a @ 0040458a ==== 
 * signature: undefined __watcall FUN_0040458a(undefined4 param_1)
 * body: 0040458a-00404b51
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __watcall FUN_0040458a(undefined4 param_1)

{
  int extraout_EAX;
  undefined4 in_ECX;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 uVar1;
  undefined4 extraout_ECX_02;
  uint uVar2;
  undefined4 extraout_EDX;
  int extraout_EDX_00;
  undefined4 extraout_EDX_01;
  undefined4 extraout_EDX_02;
  undefined4 extraout_EDX_03;
  uint in_EBX;
  float10 fVar3;
  float local_b0;
  float local_ac;
  float local_a8;
  float local_a4;
  float local_a0;
  float local_9c;
  double local_88;
  double local_80;
  double local_78;
  double local_70;
  int local_60;
  int local_5c;
  int local_58;
  float local_54;
  float local_50;
  float local_48;
  int local_44;
  float local_40;
  int local_3c;
  ulonglong *local_38;
  float local_34;
  uint local_30;
  float local_2c;
  float local_28;
  float local_24;
  int local_20;
  int local_1c;
  float local_18;
  
  uVar2 = DAT_0045b250 + 0x100U & 0x3ff;
  local_28 = *(float *)(DAT_004765a0 + uVar2 * 4);
  local_24 = *(float *)(DAT_0047659c + uVar2 * 4);
  local_2c = local_28 * (float)_DAT_00441ca7;
  local_34 = local_24 * (float)_DAT_00441ca7;
  DAT_0045773c = FUN_0041de40(DAT_0045773c,uVar2,in_EBX);
  _DAT_0045b240 = _DAT_00457714 - ABS(DAT_0045b260);
  if (_DAT_0045b240 < 1.0) {
    _DAT_0045b240 = 1.0;
  }
  fVar3 = FUN_00426eac(in_ECX,DAT_0045772c,DAT_00457734);
  DAT_00457730 = (float)(((fVar3 + (float10)_DAT_0045b264) - (float10)DAT_00457730) /
                         (float10)_DAT_0045b240 + (float10)DAT_00457730);
  local_50 = DAT_0045772c - local_2c;
  local_18 = DAT_00457734 - local_34;
  fVar3 = FUN_00426eac(extraout_ECX,local_50,local_18);
  local_54 = (float)fVar3;
  local_a4 = DAT_0045772c + local_2c;
  local_9c = DAT_00457734 + local_34;
  fVar3 = FUN_00426eac(extraout_ECX_00,local_a4,local_9c);
  local_a4 = local_a4 - local_50;
  local_a0 = (float)fVar3 - local_54;
  local_9c = local_9c - local_18;
  uVar1 = extraout_ECX_01;
  FUN_00422d1c((undefined8 *)&local_a4,extraout_EDX,in_EBX);
  _DAT_0045b244 = _DAT_00457718 - DAT_0045b260;
  if (_DAT_0045b244 < 1.0) {
    _DAT_0045b244 = 1.0;
  }
  _DAT_0045b258 = (local_a0 * (float)_DAT_00441caf - _DAT_0045b258) / _DAT_0045b244 + _DAT_0045b258;
  fVar3 = __CHP();
  DAT_0045b24c = (int)ROUND(fVar3);
  local_48 = *(float *)(extraout_EAX + extraout_EDX_00 * 4) * (float)_DAT_00441cb7;
  local_40 = *(float *)(DAT_0047659c + extraout_EDX_00 * 4) * (float)_DAT_00441cb7;
  local_50 = DAT_0045772c - local_48;
  local_18 = DAT_00457734 - local_40;
  fVar3 = FUN_00426eac(uVar1,local_50,local_18);
  local_54 = (float)fVar3;
  local_b0 = DAT_0045772c + local_48;
  local_a8 = DAT_00457734 + local_40;
  fVar3 = FUN_00426eac(extraout_ECX_02,local_b0,local_a8);
  local_b0 = local_b0 - local_50;
  local_ac = (float)fVar3 - local_54;
  local_a8 = local_a8 - local_18;
  FUN_00422d1c((undefined8 *)&local_b0,extraout_EDX_01,in_EBX);
  _DAT_0045b25c = (local_ac * (float)_DAT_00441caf - _DAT_0045b25c) / _DAT_0045771c + _DAT_0045b25c;
  fVar3 = __CHP();
  DAT_0045b254 = (int)ROUND(fVar3);
  DAT_0045b278 = -(DAT_0045772c + local_28 * _DAT_00457720);
  DAT_0045b27c = -(DAT_00457730 + DAT_00457724);
  DAT_0045b280 = -(local_28 * _DAT_00457720 + DAT_00457734);
  DAT_0045b294 = DAT_0045b24c;
  _DAT_0045b29c = -DAT_0045b254;
  DAT_0045b298 = DAT_0045b250;
  FUN_00427c2a(0,extraout_EDX_02,in_EBX,_DAT_0045b29c,(int)DAT_0045b278,(int)DAT_0045b27c);
  fVar3 = __CHP();
  local_20 = (int)ROUND(fVar3);
  fVar3 = __CHP();
  local_1c = (int)ROUND(fVar3);
  local_88 = (double)local_28;
  if ((float)_DAT_00441cc7 <= local_28) {
    if (local_88 <= _DAT_00441ccf) {
      local_70 = (double)local_24;
    }
    else {
      local_78 = (double)local_24;
    }
  }
  else {
    local_80 = (double)local_24;
  }
  FUN_00426c74(local_20,local_1c);
  fVar3 = __CHP();
  local_30 = (uint)ROUND(fVar3);
  fVar3 = __CHP();
  local_44 = (int)ROUND(fVar3);
  fVar3 = __CHP();
  local_3c = (int)ROUND(fVar3);
  fVar3 = __CHP();
  local_60 = (int)ROUND(fVar3);
  fVar3 = __CHP();
  local_5c = (int)ROUND(fVar3);
  fVar3 = __CHP();
  uVar2 = local_30;
  local_58 = (int)ROUND(fVar3);
  FUN_00425ec4(local_44,local_60,local_5c,local_58);
  fVar3 = __CHP();
  local_38 = (ulonglong *)(int)ROUND(fVar3);
  fVar3 = __CHP();
  local_38 = (ulonglong *)(int)ROUND(fVar3);
  FUN_00420429(local_38,extraout_EDX_03,uVar2);
  DAT_0045b268 = -DAT_0045b24c;
  DAT_0045b26c = -DAT_0045b250;
  DAT_0045b270 = DAT_0045b254;
  return;
}


