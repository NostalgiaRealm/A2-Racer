
/* ==== enum_dd_device @ 0042ebe8 ==== 
 * signature: undefined4 __fastcall enum_dd_device(undefined4 param_1, undefined4 param_2, undefined4 * param_3, char * param_4, undefined4 param_5)
 * body: 0042ebe8-0042ed3e
 */

undefined4 __fastcall
enum_dd_device(undefined4 param_1,undefined4 param_2,undefined4 *param_3,char *param_4,char *param_5
              )

{
  char cVar1;
  undefined8 *in_EAX;
  byte *pbVar2;
  undefined4 uVar3;
  int iVar4;
  byte *pbVar5;
  int extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  undefined4 extraout_EDX_02;
  byte *unaff_EBX;
  byte *pbVar6;
  char *pcVar7;
  undefined4 *puVar8;
  char *pcVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  byte bVar12;
  
  bVar12 = 0;
  pbVar2 = (byte *)get_new_dd_info(in_EAX,param_2,unaff_EBX);
  if (pbVar2 == (byte *)0xffffffff) {
    uVar3 = 0;
  }
  else {
    debugmsg(pbVar2,pbVar2,unaff_EBX);
    pcVar9 = (char *)(DAT_00480f30 + extraout_EDX * 0xd8 + 0x10);
    do {
      cVar1 = *param_4;
      *pcVar9 = cVar1;
      if (cVar1 == '\0') break;
      cVar1 = param_4[1];
      param_4 = param_4 + 2;
      pcVar9[1] = cVar1;
      pcVar9 = pcVar9 + 2;
    } while (cVar1 != '\0');
    pcVar9 = (char *)(extraout_EDX * 0xd8 + DAT_00480f30 + 0x74);
    pbVar6 = (byte *)0x6;
    pcVar7 = param_5;
    do {
      cVar1 = *pcVar7;
      *pcVar9 = cVar1;
      if (cVar1 == '\0') break;
      cVar1 = pcVar7[1];
      pcVar7 = pcVar7 + 2;
      pcVar9[1] = cVar1;
      pcVar9 = pcVar9 + 2;
    } while (cVar1 != '\0');
    iVar4 = strnicmp_(param_5,s_mm3Dfx_004527c8);
    if (iVar4 == 0) {
      debugmsg(0,extraout_EDX_00,pbVar6);
      DAT_00459870 = pbVar2;
    }
    pbVar6 = (byte *)0x3;
    iVar4 = strnicmp_(param_5,&DAT_004527e8);
    if (iVar4 == 0) {
      pbVar6 = pbVar2;
      debugmsg(0,extraout_EDX_01,pbVar2);
      DAT_00459870 = pbVar6;
    }
    pcVar9 = FUN_0042f496(param_5,'.');
    if (pcVar9 != (char *)0x0) {
      iVar4 = stricmp_(param_5,&DAT_0045280f);
      if (iVar4 == 0) {
        pbVar5 = pbVar2;
        debugmsg(0,extraout_EDX_02,pbVar6);
        DAT_0045986c = pbVar5;
      }
    }
    if (param_3 != (undefined4 *)0x0) {
      puVar10 = (undefined4 *)(DAT_00480f30 + (int)pbVar2 * 0xd8);
      puVar11 = puVar10 + (uint)bVar12 * -2 + 1;
      puVar8 = param_3 + (uint)bVar12 * -2 + 1;
      *puVar10 = *param_3;
      *puVar11 = *puVar8;
      puVar11[(uint)bVar12 * -2 + 1] = puVar8[(uint)bVar12 * -2 + 1];
      (puVar11 + (uint)bVar12 * -2 + 1)[(uint)bVar12 * -2 + 1] =
           (puVar8 + (uint)bVar12 * -2 + 1)[(uint)bVar12 * -2 + 1];
    }
    uVar3 = 1;
  }
  return uVar3;
}


