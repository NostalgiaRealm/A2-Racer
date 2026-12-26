
/* ==== save_infio @ 004109da ==== 
 * signature: undefined __watcall save_infio(undefined4 param_1)
 * body: 004109da-00410d2e
 */

void __watcall save_infio(undefined4 param_1)

{
  uint extraout_EDX;
  LPCSTR extraout_EDX_00;
  byte *in_EBX;
  
  debugmsg(param_1,s_RACE_KLAAR_00445bb4,in_EBX);
  set_ini_filename(s_INFIO_INI_00445baa,extraout_EDX);
  write_ini_value_setting(&DAT_00445bbf,extraout_EDX_00);
  write_ini_value_setting(&DAT_00445bc9,&DAT_00445bc4);
  write_ini_value_setting(&DAT_00445bda,s_ACTIVE_SLOT_00445bce);
  write_ini_value_setting(&DAT_00445be4,&DAT_00445bdf);
  write_ini_value_setting(&DAT_00445bf0,s_ETAPPE_00445be9);
  write_ini_value_setting(&DAT_00445c00,s_EINDE_DOOR_00445bf5);
  write_ini_value_setting(&DAT_00445c0d,s_POSITIE_00445c05);
  write_ini_value_setting(&DAT_00445c1a,s_RACER_1_00445c12);
  write_ini_value_setting(&DAT_00445c27,s_RACER_2_00445c1f);
  write_ini_value_setting(&DAT_00445c34,s_RACER_3_00445c2c);
  write_ini_value_setting(&DAT_00445c41,s_RACER_4_00445c39);
  write_ini_value_setting(&DAT_00445c4e,s_RACER_5_00445c46);
  write_ini_value_setting(&DAT_00445c5a,s_TIJD_1_00445c53);
  write_ini_value_setting(&DAT_00445c66,s_TIJD_2_00445c5f);
  write_ini_value_setting(&DAT_00445c72,s_TIJD_3_00445c6b);
  write_ini_value_setting(&DAT_00445c7e,s_TIJD_4_00445c77);
  write_ini_value_setting(&DAT_00445c8a,s_TIJD_5_00445c83);
  write_ini_value_setting(&DAT_00445c96,s_FINALE_00445c8f);
  write_ini_value_setting(s_CONTROL_00445ca5,s_BEDIENING_00445c9b);
  write_ini_value_setting(s_CONTROL_00445cb7,s_KEY_LINKS_00445cad);
  write_ini_value_setting(s_CONTROL_00445cca,s_KEY_RECHTS_00445cbf);
  write_ini_value_setting(s_CONTROL_00445cda,s_KEY_GAS_00445cd2);
  write_ini_value_setting(s_CONTROL_00445cea,s_KEY_REM_00445ce2);
  write_ini_value_setting(s_CONTROL_00445cfd,s_KEY_ACTIE1_00445cf2);
  write_ini_value_setting(s_CONTROL_00445d10,s_KEY_ACTIE2_00445d05);
  write_ini_value_setting(s_OPTION_00445d1f,s_GELUID_00445d18);
  write_ini_value_setting(s_OPTION_00445d30,s_RESOLUTIE_00445d26);
  write_ini_value_setting(s_OPTION_00445d3c,&DAT_00445d37);
  write_ini_value_setting(s_OPTION_00445d50,s_DISPLAY_MODE_00445d43);
  write_ini_value_setting(s_OPTION_00445d5f,s_HORIZON_00445d57);
  write_ini_value_setting(s_OPTION_00445d6f,s_DASHBORD_00445d66);
  write_ini_value_setting(s_OPTION_00445d7d,s_DETAIL_00445d76);
  write_ini_value_setting(s_OPTION_00445d8b,s_CAMERA_00445d84);
  write_ini_value_setting(s_OPTION_00445d9a,s_VMUZIEK_00445d92);
  write_ini_value_setting(s_OPTION_00445da9,s_VEFFECT_00445da1);
  return;
}


