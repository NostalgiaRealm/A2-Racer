
/* ==== enum_sound_info_callback @ 00419021 ==== 
 * signature: undefined4 __fastcall enum_sound_info_callback(undefined4 param_1, undefined4 param_2, undefined4 * param_3, char * param_4, undefined4 param_5)
 * body: 00419021-00419137
 */

undefined4 __fastcall
enum_sound_info_callback
          (undefined4 param_1,undefined4 param_2,undefined4 *param_3,char *param_4,char *param_5)

{
  char cVar1;
  undefined8 *in_EAX;
  byte *pbVar2;
  undefined4 uVar3;
  int extraout_EDX;
  int iVar4;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  undefined4 unaff_EBX;
  byte *pbVar5;
  char *pcVar6;
  undefined4 *puVar7;
  char *pcVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  byte bVar11;
  
  bVar11 = 0;
  pbVar2 = (byte *)get_new_sound_info(in_EAX,param_2,unaff_EBX);
  if (pbVar2 == (byte *)0xffffffff) {
    uVar3 = 0;
  }
  else {
    pbVar5 = pbVar2;
    debugmsg(pbVar2,(int)pbVar2 * 0x1c,pbVar2);
    iVar4 = (extraout_EDX - (int)pbVar5) * 8;
    pcVar8 = (char *)(DAT_00476480 + iVar4 + 0x10);
    do {
      cVar1 = *param_4;
      *pcVar8 = cVar1;
      if (cVar1 == '\0') break;
      cVar1 = param_4[1];
      param_4 = param_4 + 2;
      pcVar8[1] = cVar1;
      pcVar8 = pcVar8 + 2;
    } while (cVar1 != '\0');
    pcVar8 = (char *)(iVar4 + DAT_00476480 + 0x74);
    pcVar6 = param_5;
    do {
      cVar1 = *pcVar6;
      *pcVar8 = cVar1;
      if (cVar1 == '\0') break;
      cVar1 = pcVar6[1];
      pcVar6 = pcVar6 + 2;
      pcVar8[1] = cVar1;
      pcVar8 = pcVar8 + 2;
    } while (cVar1 != '\0');
    iVar4 = stricmp_(param_5,(byte *)s_SB16_VXD_004496e5);
    if (iVar4 == 0) {
      debugmsg(0,extraout_EDX_00,pbVar5);
      DAT_00459590 = pbVar5;
    }
    pcVar8 = FUN_0042f496(param_5,'.');
    if (pcVar8 != (char *)0x0) {
      iVar4 = stricmp_(param_5,&DAT_00449704);
      if (iVar4 == 0) {
        debugmsg(0,extraout_EDX_01,pbVar5);
        DAT_00459594 = pbVar2;
      }
    }
    if (param_3 != (undefined4 *)0x0) {
      puVar9 = (undefined4 *)(DAT_00476480 + (int)pbVar2 * 0xd8);
      puVar10 = puVar9 + (uint)bVar11 * -2 + 1;
      puVar7 = param_3 + (uint)bVar11 * -2 + 1;
      *puVar9 = *param_3;
      *puVar10 = *puVar7;
      puVar10[(uint)bVar11 * -2 + 1] = puVar7[(uint)bVar11 * -2 + 1];
      (puVar10 + (uint)bVar11 * -2 + 1)[(uint)bVar11 * -2 + 1] =
           (puVar7 + (uint)bVar11 * -2 + 1)[(uint)bVar11 * -2 + 1];
    }
    uVar3 = 1;
  }
  return uVar3;
}


