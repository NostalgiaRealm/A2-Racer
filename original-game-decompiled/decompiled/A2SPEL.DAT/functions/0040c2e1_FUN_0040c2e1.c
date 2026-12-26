
/* ==== FUN_0040c2e1 @ 0040c2e1 ==== 
 * signature: undefined __watcall FUN_0040c2e1(undefined4 param_1, undefined4 param_2)
 * body: 0040c2e1-0040c2e3
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __watcall FUN_0040c2e1(undefined6 *param_1,undefined4 param_2)

{
  undefined8 *puVar1;
  int iVar2;
  undefined8 *puVar3;
  undefined4 uVar4;
  undefined4 extraout_EDX;
  int extraout_EDX_00;
  LPCSTR extraout_EDX_01;
  undefined4 extraout_EDX_02;
  undefined4 extraout_EDX_03;
  undefined4 uVar5;
  byte *pbVar6;
  int unaff_ESI;
  
  uVar5 = 0xde0040c5;
  cRamde004116 = cRamde004116 + (char)param_2;
  FUN_00410d2f((int)*(undefined6 *)*param_1 + unaff_ESI + 1,param_2);
  puVar1 = file_exist((undefined8 *)s_a2_ini_00443e74,extraout_EDX,uVar5);
  pbVar6 = (byte *)0x0;
  puVar3 = (undefined8 *)0x0;
  iVar2 = extraout_EDX_00;
  if (puVar1 != (undefined8 *)0x0) {
    set_ini_filename(s_a2_ini_00443e7b,0x443e82);
    pbVar6 = (byte *)read_ini_value_setting(s_HELPDESK_00443e88,extraout_EDX_01);
    iVar2 = read_ini_value_setting(s_BONUS_00443e96,&DAT_00443e91);
    DAT_00459130 = iVar2 * 0x3c;
    iVar2 = read_ini_value_setting(s_TRACK_00443ea3,s_START1_00443e9c);
    DAT_00458d5c = (undefined8 *)(iVar2 * 0x3c);
    iVar2 = read_ini_value_setting(s_TRACK_00443eb0,s_START2_00443ea9);
    DAT_00458d6c = iVar2 * 0x3c;
    iVar2 = read_ini_value_setting(s_TRACK_00443ebd,s_START3_00443eb6);
    _DAT_00458d7c = iVar2 * 0x3c;
    _DAT_00458d9c = DAT_00458d6c;
    _DAT_00458dac = DAT_00458d5c;
    puVar3 = DAT_00458d5c;
    _DAT_00458d8c = _DAT_00458d7c;
  }
  puVar3 = FUN_0040c278(puVar3,iVar2,pbVar6);
  if (puVar3 == (undefined8 *)0x0) {
    DAT_00475a0f = 1;
    DAT_00475a11 = 2;
    _DAT_00475a13 = 3;
    DAT_00475a15._0_2_ = 4;
    DAT_00475a15._2_2_ = 5;
    DAT_00475a0b._2_2_ = 6;
  }
  DAT_00458c48 = (-(int)_DAT_00475a1d + 5) * 300;
  DAT_00458c4c = 300;
  DAT_00458c24 = 1;
  DAT_00458c30 = (-(int)_DAT_00475a1d + 4) * 500;
  DAT_00458c34 = (4 - DAT_00475a19._2_2_) * 500;
  DAT_00458c50 = 0;
  DAT_00458c60 = 0;
  DAT_00458c6c = (int)_DAT_00475a05;
  DAT_00458c68 = 0;
  DAT_00458c38 = (int)(short)DAT_00475a07;
  _DAT_00458c58 = 0xc;
  if ((DAT_00458c38 < 0) || (5 < DAT_00458c38)) {
    DAT_00458c38 = 0;
  }
  FUN_00411e08((&DAT_00458d5c)[DAT_00458c38 * 4],0xc,pbVar6);
  DAT_00458c5c = DAT_00475a1f;
  if ((DAT_00475a1f < 1) || (9999 < DAT_00475a1f)) {
    DAT_00458c5c = 1000;
  }
  if (DAT_00475a03 == 0) {
    DAT_00458c20 = 0;
  }
  else if (DAT_00475a03 == 1) {
    DAT_00458c20 = 1;
  }
  uVar5 = extraout_EDX_02;
  if (DAT_004759ff == 0) {
    DAT_00458c1c = 1;
  }
  else if (DAT_004759ff < 2) {
    uVar5 = 1;
    DAT_00458c1c = 0;
    DAT_00458c28 = 1;
    DAT_00458c20 = 0;
  }
  else if (DAT_004759ff == 2) {
    DAT_00458c1c = 0;
    DAT_00458c28 = 0;
  }
  if (DAT_00475a01 == 0) {
    DAT_00458c2c = 0;
  }
  else if (DAT_00475a01 == 1) {
    DAT_00458c2c = 1;
  }
  switch(DAT_004759e9._2_2_) {
  case 0:
    DAT_00458c3c = 1;
    DAT_00458c40 = 1;
    break;
  case 1:
    DAT_00458c3c = 0;
    DAT_00458c40 = 1;
    break;
  case 2:
    DAT_00458c3c = 0;
    DAT_00458c40 = 0;
    break;
  case 3:
    uVar5 = 0;
    DAT_00458c3c = 1;
    DAT_00458c40 = 0;
  }
  if (DAT_00458c28 == 0) {
    if (DAT_00458c1c == 0) {
      if (DAT_00458c20 == 0) {
        if (pbVar6 == (byte *)0x0) {
          debugmsg(0,uVar5,(byte *)0x0);
          DAT_004731f0 = 5;
        }
        else {
          debugmsg(0,uVar5,pbVar6);
          DAT_004731f0 = 1;
        }
      }
      else if (pbVar6 == (byte *)0x0) {
        debugmsg(0,uVar5,(byte *)0x0);
        DAT_004731f0 = 6;
      }
      else {
        debugmsg(0,2,pbVar6);
        DAT_004731f0 = extraout_EDX_03;
      }
    }
    else if (DAT_00458c20 == 0) {
      uVar4 = 3;
      debugmsg(0,uVar5,pbVar6);
      DAT_004731f0 = uVar4;
    }
    else {
      debugmsg(0,uVar5,pbVar6);
      DAT_004731f0 = 4;
    }
  }
  else if (DAT_00458c28 == 1) {
    debugmsg(1,uVar5,pbVar6);
    DAT_004731f0 = 0;
  }
  return;
}


