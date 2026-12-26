
/* ==== _makepath_ @ 0042f092 ==== 
 * signature: undefined __fastcall _makepath_(int param_1, byte * param_2, byte * param_3)
 * body: 0042f092-0042f27c
 */

void __fastcall _makepath_(int param_1,byte *param_2,byte *param_3)

{
  byte bVar1;
  byte *in_EAX;
  undefined8 *puVar2;
  byte *pbVar3;
  uint uVar4;
  byte *pbVar5;
  int *extraout_EDX;
  undefined4 extraout_EDX_00;
  int *extraout_EDX_01;
  int *extraout_EDX_02;
  undefined4 extraout_EDX_03;
  byte *unaff_EBX;
  byte *pbVar6;
  byte *pbVar7;
  uint local_10;
  
  local_10 = 0;
  pbVar6 = in_EAX;
  if ((param_2 != (byte *)0x0) && (*param_2 != 0)) {
    *in_EAX = *param_2;
    in_EAX[1] = 0x3a;
    pbVar6 = in_EAX + 2;
  }
  *pbVar6 = 0;
  if ((unaff_EBX != (byte *)0x0) && (*unaff_EBX != 0)) {
    do {
      puVar2 = _mbptov_((undefined8 *)unaff_EBX,&local_10,unaff_EBX);
      puVar2 = (undefined8 *)pickup_(puVar2,extraout_EDX);
      pbVar3 = (byte *)__mbvtop_(puVar2,extraout_EDX_00,unaff_EBX);
      pbVar7 = pbVar6;
      do {
        bVar1 = *pbVar3;
        *pbVar7 = bVar1;
        if (bVar1 == 0) break;
        bVar1 = pbVar3[1];
        pbVar3 = pbVar3 + 2;
        pbVar7[1] = bVar1;
        pbVar7 = pbVar7 + 2;
      } while (bVar1 != 0);
      if (DAT_00459bb4 == 0) {
        uVar4 = 0;
      }
      else {
        uVar4 = (uint)((&DAT_00459bb9)[*pbVar6] & 1);
      }
      pbVar6 = pbVar6 + uVar4 + 1;
      uVar4 = 0;
      if (DAT_00459bb4 != 0) {
        uVar4 = (uint)((&DAT_00459bb9)[*unaff_EBX] & 1);
      }
      unaff_EBX = unaff_EBX + uVar4 + 1;
    } while (*unaff_EBX != 0);
    if (local_10 == 0) {
      local_10 = 0x5c;
    }
    pbVar7 = _mbsdec_(in_EAX,pbVar6);
    if (*pbVar7 == local_10) {
      pbVar6 = pbVar6 + -1;
    }
    else {
      *pbVar6 = (byte)local_10;
    }
  }
  if (local_10 == 0) {
    local_10 = 0x5c;
  }
  pbVar7 = pbVar6 + 1;
  if ((byte *)param_1 == (byte *)0x0) {
    if (*pbVar6 == local_10) {
      pbVar6 = pbVar7;
    }
  }
  else {
    puVar2 = _mbptov_((undefined8 *)param_1,&local_10,pbVar7);
    uVar4 = pickup_(puVar2,extraout_EDX_01);
    if ((uVar4 != local_10) && (*pbVar6 == local_10)) {
      pbVar6 = pbVar7;
    }
    do {
      puVar2 = _mbptov_((undefined8 *)param_1,&local_10,pbVar7);
      puVar2 = (undefined8 *)pickup_(puVar2,extraout_EDX_02);
      pbVar5 = (byte *)__mbvtop_(puVar2,extraout_EDX_03,pbVar7);
      pbVar3 = pbVar6;
      do {
        bVar1 = *pbVar5;
        *pbVar3 = bVar1;
        if (bVar1 == 0) break;
        bVar1 = pbVar5[1];
        pbVar5 = pbVar5 + 2;
        pbVar3[1] = bVar1;
        pbVar3 = pbVar3 + 2;
      } while (bVar1 != 0);
      uVar4 = 0;
      if (DAT_00459bb4 != 0) {
        uVar4 = (uint)((&DAT_00459bb9)[*pbVar6] & 1);
      }
      pbVar6 = pbVar6 + uVar4 + 1;
      if (DAT_00459bb4 == 0) {
        uVar4 = 0;
      }
      else {
        uVar4 = (uint)((&DAT_00459bb9)[*(byte *)param_1] & 1);
      }
      param_1 = param_1 + uVar4 + 1;
    } while (*(byte *)param_1 != 0);
  }
  if ((param_3 != (byte *)0x0) && (*param_3 != 0)) {
    if (*param_3 != 0x2e) {
      *pbVar6 = 0x2e;
      pbVar6 = pbVar6 + 1;
    }
    for (; *param_3 != 0; param_3 = param_3 + 1) {
      *pbVar6 = *param_3;
      pbVar6 = pbVar6 + 1;
    }
  }
  *pbVar6 = 0;
  return;
}


