
/* ==== FUN_0040610f @ 0040610f ==== 
 * signature: undefined4 __watcall FUN_0040610f(undefined4 param_1, undefined4 param_2)
 * body: 0040610f-00406256
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __watcall FUN_0040610f(byte *param_1,undefined8 *param_2)

{
  int *piVar1;
  undefined8 *puVar2;
  undefined4 uVar3;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  int extraout_EDX_02;
  int extraout_EDX_03;
  byte *in_EBX;
  byte *pbVar4;
  int iVar5;
  float10 fVar6;
  float afStack_28 [5];
  float local_14;
  
  iVar5 = (int)param_1 * 0x100;
  if (*(int *)(iVar5 + 0xe8 + DAT_00473008) == 0) {
    debugmsg(DAT_00473008,param_2,in_EBX);
  }
  else {
    pbVar4 = param_1;
    FUN_004051fe(s_opponent_cpp_004422a8,0x23d);
    iVar5 = DAT_00473008 + iVar5;
    local_14 = ABS(*(float *)(iVar5 + 0xc) - DAT_00457734) +
               ABS(*(float *)(iVar5 + 8) - DAT_00457730) + ABS(*(float *)(iVar5 + 4) - DAT_0045772c)
    ;
    if (_DAT_004422c7 <= local_14) {
      puVar2 = FUN_00410372(param_2,iVar5,pbVar4);
      uVar3 = extraout_EDX_00;
    }
    else {
      puVar2 = (undefined8 *)FUN_004103a5(param_2);
      uVar3 = extraout_EDX;
    }
    debugmsg(puVar2,uVar3,pbVar4);
    uVar3 = FUN_0040608d(param_1,afStack_28);
    debugmsg(uVar3,extraout_EDX_01,pbVar4);
    iVar5 = (int)param_1 * 0x100;
    piVar1 = (int *)(iVar5 + 0x28 + DAT_00473008);
    *piVar1 = *piVar1 + *(int *)(iVar5 + 0x2c + DAT_00473008);
    fVar6 = __CHP();
    *(int *)(iVar5 + 0x28 + extraout_EDX_02) = (int)ROUND(fVar6);
    fVar6 = __CHP();
    *(int *)(iVar5 + 0x2c + extraout_EDX_03) = (int)ROUND(fVar6);
    *(float *)(iVar5 + 0xec + DAT_00473008) =
         _DAT_004578a4 * *(float *)(iVar5 + 0xec + DAT_00473008);
    *(float *)(iVar5 + 0xf0 + DAT_00473008) =
         _DAT_004578a4 * *(float *)(iVar5 + 0xf0 + DAT_00473008);
  }
  return 0;
}


