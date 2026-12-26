
/* ==== FUN_00403f5d @ 00403f5d ==== 
 * signature: undefined __watcall FUN_00403f5d(undefined4 param_1)
 * body: 00403f5d-00404589
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __watcall FUN_00403f5d(undefined4 param_1)

{
  int extraout_EAX;
  int extraout_EAX_00;
  undefined4 in_ECX;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 uVar1;
  undefined4 extraout_ECX_02;
  undefined4 extraout_ECX_03;
  int extraout_ECX_04;
  undefined4 extraout_EDX;
  int iVar2;
  undefined4 extraout_EDX_00;
  int extraout_EDX_01;
  undefined4 extraout_EDX_02;
  uint extraout_EDX_03;
  undefined4 extraout_EDX_04;
  uint uVar3;
  uint in_EBX;
  float10 fVar4;
  undefined8 uVar5;
  float local_cc;
  float local_c8;
  float local_c4;
  float local_c0;
  float local_bc;
  float local_b8;
  double local_a4;
  double local_9c;
  double local_94;
  double local_8c;
  double local_84;
  float local_78;
  int local_74;
  int local_70;
  int iStack_68;
  float local_64;
  float local_60;
  float local_5c;
  uint local_50;
  int iStack_4c;
  int iStack_48;
  ulonglong *local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  int local_24;
  int local_20;
  float local_1c;
  
  iVar2 = (DAT_0045b250 + 0x100U & 0x3ff) * 4;
  local_3c = *(float *)(iVar2 + DAT_004765a0);
  local_38 = *(float *)(iVar2 + DAT_0047659c);
  local_30 = local_3c * (float)_DAT_00441c5f;
  local_34 = local_38 * (float)_DAT_00441c5f;
  DAT_0045773c = FUN_0041de40(DAT_0045773c,iVar2,in_EBX);
  _DAT_0045b240 = _DAT_00457714 - ABS(DAT_0045b260);
  if (_DAT_0045b240 < 1.0) {
    _DAT_0045b240 = 1.0;
  }
  fVar4 = FUN_00426eac(in_ECX,DAT_0045772c,DAT_00457734);
  DAT_00457730 = (float)(((fVar4 + (float10)_DAT_0045b264) - (float10)DAT_00457730) /
                         (float10)_DAT_0045b240 + (float10)DAT_00457730);
  local_64 = DAT_0045772c - local_30;
  local_78 = DAT_00457734 - local_34;
  fVar4 = FUN_00426eac(extraout_ECX,local_64,local_78);
  local_1c = (float)fVar4;
  local_cc = DAT_0045772c + local_30;
  local_c4 = DAT_00457734 + local_34;
  fVar4 = FUN_00426eac(extraout_ECX_00,local_cc,local_c4);
  local_cc = local_cc - local_64;
  local_c8 = (float)fVar4 - local_1c;
  local_c4 = local_c4 - local_78;
  uVar1 = extraout_ECX_01;
  FUN_00422d1c((undefined8 *)&local_cc,extraout_EDX_00,in_EBX);
  _DAT_0045b244 = _DAT_00457718 - DAT_0045b260;
  if (_DAT_0045b244 < 1.0) {
    _DAT_0045b244 = 1.0;
  }
  local_9c = (double)_DAT_0045b258;
  _DAT_0045b258 = (local_c8 * (float)_DAT_00441c67 - _DAT_0045b258) / _DAT_0045b244 + _DAT_0045b258;
  fVar4 = __CHP();
  DAT_0045b24c = (int)ROUND(fVar4);
  local_60 = *(float *)(extraout_EDX_01 + extraout_EAX * 4) * (float)_DAT_00441c6f;
  local_5c = *(float *)(DAT_0047659c + extraout_EAX * 4) * (float)_DAT_00441c6f;
  local_64 = DAT_0045772c - local_60;
  local_78 = DAT_00457734 - local_5c;
  fVar4 = FUN_00426eac(uVar1,local_64,local_78);
  local_1c = (float)fVar4;
  local_c0 = DAT_0045772c + local_60;
  local_b8 = DAT_00457734 + local_5c;
  fVar4 = FUN_00426eac(extraout_ECX_02,local_c0,local_b8);
  local_c0 = local_c0 - local_64;
  local_bc = (float)fVar4 - local_1c;
  local_b8 = local_b8 - local_78;
  uVar1 = extraout_ECX_03;
  FUN_00422d1c((undefined8 *)&local_c0,extraout_EDX_02,in_EBX);
  _DAT_0045b25c = (local_bc * (float)_DAT_00441c67 - _DAT_0045b25c) / _DAT_0045771c + _DAT_0045b25c;
  fVar4 = __CHP();
  DAT_0045b254 = (int)ROUND(fVar4);
  local_2c = *(float *)(extraout_EAX_00 + extraout_EDX_03 * 4);
  local_28 = *(float *)(DAT_0047659c + extraout_EDX_03 * 4);
  local_40 = -(local_2c * _DAT_00457720 + DAT_0045772c);
  DAT_0045b278 = (local_40 - DAT_0045b278) * (float)_DAT_00441c77 + DAT_0045b278;
  DAT_0045b27c = (-(DAT_00457730 + DAT_00457724) - DAT_0045b27c) * (float)_DAT_00441c77 +
                 DAT_0045b27c;
  DAT_0045b280 = (-(local_28 * _DAT_00457720 + DAT_00457734) - DAT_0045b280) * (float)_DAT_00441c77
                 + DAT_0045b280;
  uVar5 = FUN_00421fbd(uVar1,extraout_EDX_03);
  local_44 = (ulonglong *)(DAT_0045b274 / 2);
  _DAT_0045b288 =
       (((float)DAT_0045b250 - _DAT_0045b288) - (float)(int)local_44) / _DAT_00457714 +
       _DAT_0045b288;
  _DAT_0045b284 = ((float)(int)uVar5 - _DAT_0045b284) / _DAT_00457718 + _DAT_0045b284;
  iVar2 = extraout_ECX_04;
  fVar4 = __CHP();
  DAT_0045b294 = (int)ROUND(fVar4);
  fVar4 = __CHP();
  DAT_0045b298 = (int)ROUND(fVar4);
  _DAT_0045b29c = 0;
  FUN_00427c2a(0,extraout_EDX_04,in_EBX,iVar2,(int)DAT_0045b278,(int)DAT_0045b27c);
  fVar4 = __CHP();
  local_24 = (int)ROUND(fVar4);
  fVar4 = __CHP();
  local_20 = (int)ROUND(fVar4);
  local_84 = (double)local_2c;
  if ((float)_DAT_00441c87 <= local_2c) {
    if (local_84 <= _DAT_00441c8f) {
      local_94 = (double)local_28;
    }
    else {
      local_a4 = (double)local_28;
    }
  }
  else {
    local_8c = (double)local_28;
  }
  FUN_00426c74(local_24,local_20);
  fVar4 = __CHP();
  local_50 = (uint)ROUND(fVar4);
  fVar4 = __CHP();
  local_74 = (int)ROUND(fVar4);
  fVar4 = __CHP();
  local_70 = (int)ROUND(fVar4);
  fVar4 = __CHP();
  iStack_4c = (int)ROUND(fVar4);
  fVar4 = __CHP();
  iStack_48 = (int)ROUND(fVar4);
  fVar4 = __CHP();
  uVar3 = local_50;
  iStack_68 = (int)ROUND(fVar4);
  FUN_00425ec4(local_74,iStack_4c,iStack_48,iStack_68);
  fVar4 = __CHP();
  local_44 = (ulonglong *)(int)ROUND(fVar4);
  fVar4 = __CHP();
  local_44 = (ulonglong *)(int)ROUND(fVar4);
  FUN_00420429(local_44,extraout_EDX,uVar3);
  DAT_0045b268 = -DAT_0045b24c;
  DAT_0045b26c = -DAT_0045b250;
  DAT_0045b270 = DAT_0045b254;
  return;
}


