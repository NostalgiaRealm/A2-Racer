
/* ==== ___begtext @ 00401003 ==== 
 * signature: undefined ___begtext(void)
 * body: 00401003-00401003
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall ___begtext(undefined4 param_1,int param_2)

{
  char cVar1;
  byte bVar2;
  char *in_EAX;
  LPCSTR extraout_EDX;
  char unaff_BH;
  int unaff_EBP;
  byte *pbVar3;
  
  cVar1 = (char)in_EAX;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *(char *)(param_2 + -0x48) = *(char *)(param_2 + -0x48) + (char)param_2;
  bVar2 = cVar1 + 'P' + (char)((uint)param_1 >> 8);
  pbVar3 = (byte *)CONCAT31((int3)((uint)in_EAX >> 8),bVar2);
  *pbVar3 = *pbVar3 | bVar2;
  *(char *)(unaff_EBP + -0x47a58b40) = *(char *)(unaff_EBP + -0x47a58b40) + bVar2;
  s_DEBUG_00425012[param_2 + 1U | *(uint *)(pbVar3 + 0x42)] =
       s_DEBUG_00425012[param_2 + 1U | *(uint *)(pbVar3 + 0x42)] + unaff_BH;
  set_ini_filename();
  DAT_00437010 = read_ini_value_setting(s_HELPDESK_00425018,extraout_EDX);
  DAT_00437014 = read_ini_value_setting(s_HELPDESK_00425028,s_SNDFRT_00425021);
  _DAT_0043218c = read_ini_value_setting(s_HELPDESK_00425038,s_WINMSG_00425031);
  _DAT_00435a30 = read_ini_value_setting(s_HELPDESK_00425047,s_MOVIE_00425041);
  return;
}


