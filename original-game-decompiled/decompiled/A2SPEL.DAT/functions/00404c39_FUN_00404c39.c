
/* ==== FUN_00404c39 @ 00404c39 ==== 
 * signature: undefined8 __fastcall FUN_00404c39(undefined4 param_1, undefined4 param_2, float param_3, float param_4, float param_5, undefined4 param_6, int param_7)
 * body: 00404c39-00404fe8
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 __fastcall
FUN_00404c39(undefined4 param_1,undefined4 param_2,float param_3,float param_4,float param_5,
            undefined4 param_6,int param_7)

{
  float fVar1;
  float fVar2;
  ulonglong *puVar3;
  undefined4 extraout_ECX;
  uint uVar4;
  uint extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  float10 fVar5;
  float10 fVar6;
  float10 fVar7;
  float10 fVar8;
  undefined8 uVar9;
  
  uVar4 = param_7 + 0x100U & 0x3ff;
  fVar1 = *(float *)(DAT_004765a0 + uVar4 * 4) * _DAT_00457720;
  fVar2 = *(float *)(DAT_0047659c + uVar4 * 4) * _DAT_00457720;
  fVar5 = FUN_00426ea7();
  DAT_0045b278 = (-(fVar1 + param_3) - DAT_0045b278) * (float)_DAT_00441cef + DAT_0045b278;
  DAT_0045b27c = (float)((-((float10)param_4 + (float10)DAT_00457724 +
                           fVar5 * (float10)_DAT_00441ceb) - (float10)DAT_0045b27c) *
                         (float10)_DAT_00441cef + (float10)DAT_0045b27c);
  DAT_0045b280 = (-(fVar2 + param_5) - DAT_0045b280) * (float)_DAT_00441cef + DAT_0045b280;
  uVar9 = FUN_00421fbd(extraout_ECX,extraout_EDX);
  _DAT_0045b288 = ((float)param_7 - _DAT_0045b288) / _DAT_00457714 + _DAT_0045b288;
  _DAT_0045b284 = ((float)(int)uVar9 - _DAT_0045b284) / _DAT_00457718 + _DAT_0045b284;
  fVar5 = __CHP();
  DAT_0045b294 = (int)ROUND(fVar5);
  fVar5 = __CHP();
  DAT_0045b298 = (int)ROUND(fVar5);
  _DAT_0045b29c = extraout_EDX_00;
  FUN_00427c2a(0,extraout_EDX_00,DAT_0045b298,DAT_0045b294,(int)DAT_0045b278,(int)DAT_0045b27c);
  fVar5 = __CHP();
  fVar6 = __CHP();
  FUN_00426c74((int)ROUND(fVar5),(int)ROUND(fVar6));
  fVar5 = __CHP();
  uVar4 = (uint)ROUND(fVar5);
  fVar5 = __CHP();
  __CHP();
  fVar6 = __CHP();
  fVar7 = __CHP();
  fVar8 = __CHP();
  FUN_00425ec4((int)ROUND(fVar5),(int)ROUND(fVar6),(int)ROUND(fVar7),(int)ROUND(fVar8));
  __CHP();
  fVar5 = __CHP();
  puVar3 = FUN_00420429((ulonglong *)(int)ROUND(fVar5),extraout_EDX_01,uVar4);
  return CONCAT44(param_2,puVar3);
}


