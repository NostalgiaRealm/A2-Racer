
/* ==== main_init_settings @ 00401010 ==== 
 * signature: undefined __watcall main_init_settings(undefined4 param_1, undefined4 param_2)
 * body: 00401010-0040107a
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __watcall main_init_settings(undefined4 param_1,undefined4 param_2)

{
  undefined8 *puVar1;
  LPCSTR extraout_EDX;
  undefined4 in_EBX;
  
  puVar1 = file_exist((undefined8 *)s_a2_ini_00425004,param_2,in_EBX);
  if (puVar1 != (undefined8 *)0x0) {
    set_ini_filename();
    DAT_00437010 = read_ini_value_setting(s_HELPDESK_00425018,extraout_EDX);
    DAT_00437014 = read_ini_value_setting(s_HELPDESK_00425028,s_SNDFRT_00425021);
    _DAT_0043218c = read_ini_value_setting(s_HELPDESK_00425038,s_WINMSG_00425031);
    _DAT_00435a30 = read_ini_value_setting(s_HELPDESK_00425047,s_MOVIE_00425041);
  }
  return;
}


