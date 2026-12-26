
/* ==== load_infio @ 00410688 ==== 
 * signature: undefined __watcall load_infio(undefined4 param_1, undefined4 param_2)
 * body: 00410688-004109d9
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __watcall load_infio(undefined4 param_1,undefined4 param_2)

{
  short sVar1;
  undefined8 *puVar2;
  longlong *plVar3;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  LPCSTR extraout_EDX_01;
  undefined4 extraout_EDX_02;
  undefined4 extraout_EDX_03;
  byte *in_EBX;
  
  debugmsg(param_1,param_2,in_EBX);
  puVar2 = file_exist((undefined8 *)s_INFIO_INI_004458de,extraout_EDX,in_EBX);
  if (puVar2 != (undefined8 *)0x0) {
    debugmsg(puVar2,extraout_EDX_00,in_EBX);
    set_ini_filename(s_INFIO_INI_0044592c,0x445936);
    DAT_004759d0 = read_ini_value_setting(&DAT_00445941,extraout_EDX_01);
    DAT_004759d1 = read_ini_value_setting(&DAT_0044594b,&DAT_00445946);
    DAT_004759e9._0_2_ = read_ini_value_setting(&DAT_0044595c,s_ACTIVE_SLOT_00445950);
    DAT_00475a1f = read_ini_value_setting(&DAT_00445966,&DAT_00445961);
    DAT_00475a07._0_2_ = read_ini_value_setting(&DAT_00445972,s_ETAPPE_0044596b);
    DAT_00475a0b._0_2_ = read_ini_value_setting(&DAT_00445982,s_EINDE_DOOR_00445977);
    DAT_00475a0b._2_2_ = read_ini_value_setting(&DAT_0044598f,s_POSITIE_00445987);
    DAT_00475a0f = read_ini_value_setting(&DAT_0044599c,s_RACER_1_00445994);
    DAT_00475a11 = read_ini_value_setting(&DAT_004459a9,s_RACER_2_004459a1);
    _DAT_00475a13 = read_ini_value_setting(&DAT_004459b6,s_RACER_3_004459ae);
    DAT_00475a15._0_2_ = read_ini_value_setting(&DAT_004459c3,s_RACER_4_004459bb);
    DAT_00475a15._2_2_ = read_ini_value_setting(&DAT_004459d0,s_RACER_5_004459c8);
    sVar1 = read_ini_value_setting(&DAT_004459dc,s_TIJD_1_004459d5);
    DAT_004759d5 = (int)sVar1;
    sVar1 = read_ini_value_setting(&DAT_004459e8,s_TIJD_2_004459e1);
    DAT_004759d9 = (int)sVar1;
    sVar1 = read_ini_value_setting(&DAT_004459f4,s_TIJD_3_004459ed);
    DAT_004759dd = (int)sVar1;
    sVar1 = read_ini_value_setting(&DAT_00445a00,s_TIJD_4_004459f9);
    DAT_004759e1 = (int)sVar1;
    sVar1 = read_ini_value_setting(&DAT_00445a0c,s_TIJD_5_00445a05);
    DAT_004759e5 = (int)sVar1;
    DAT_00475a19._0_2_ = read_ini_value_setting(&DAT_00445a18,s_FINALE_00445a11);
    DAT_004759f1 = read_ini_value_setting(s_CONTROL_00445a27,s_BEDIENING_00445a1d);
    _DAT_004759f3 = read_ini_value_setting(s_CONTROL_00445a39,s_KEY_LINKS_00445a2f);
    DAT_004759f5._0_2_ = read_ini_value_setting(s_CONTROL_00445a4c,s_KEY_RECHTS_00445a41);
    DAT_004759f5._2_2_ = read_ini_value_setting(s_CONTROL_00445a5c,s_KEY_GAS_00445a54);
    _DAT_004759f9 = read_ini_value_setting(s_CONTROL_00445a6c,s_KEY_REM_00445a64);
    DAT_004759fb._0_2_ = read_ini_value_setting(s_CONTROL_00445a7f,s_KEY_ACTIE1_00445a74);
    DAT_004759fb._2_2_ = read_ini_value_setting(s_CONTROL_00445a92,s_KEY_ACTIE2_00445a87);
    DAT_004759e9._2_2_ = read_ini_value_setting(s_OPTION_00445aa1,s_GELUID_00445a9a);
    DAT_004759ed._0_2_ = read_ini_value_setting(s_OPTION_00445ab2,s_RESOLUTIE_00445aa8);
    DAT_004759ed._2_2_ = read_ini_value_setting(s_OPTION_00445abe,&DAT_00445ab9);
    DAT_004759ff = read_ini_value_setting(s_OPTION_00445ad2,s_DISPLAY_MODE_00445ac5);
    DAT_00475a01 = read_ini_value_setting(s_OPTION_00445ae1,s_HORIZON_00445ad9);
    DAT_00475a03 = read_ini_value_setting(s_OPTION_00445af1,s_DASHBORD_00445ae8);
    _DAT_00475a05 = read_ini_value_setting(s_OPTION_00445aff,s_DETAIL_00445af8);
    DAT_00475a07._2_2_ = read_ini_value_setting(s_OPTION_00445b0d,s_CAMERA_00445b06);
    DAT_00475a19._2_2_ = read_ini_value_setting(s_OPTION_00445b1c,s_VMUZIEK_00445b14);
    _DAT_00475a1d = read_ini_value_setting(s_OPTION_00445b2b,s_VEFFECT_00445b23);
    return;
  }
  debugmsg(0,extraout_EDX_00,in_EBX);
  plVar3 = file_delete((longlong *)s_INFIO_INI_00445b7a,extraout_EDX_02,(uint)in_EBX);
  FUN_00410d2f(plVar3,extraout_EDX_03);
  return;
}


