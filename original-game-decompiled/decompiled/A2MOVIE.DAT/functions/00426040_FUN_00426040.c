
/* ==== FUN_00426040 @ 00426040 ==== 
 * signature: undefined4 __watcall FUN_00426040(ushort * param_1, int * param_2, byte * param_3, int param_4, int param_5, int param_6, int param_7)
 * body: 00426040-0042669f
 */

undefined4 __watcall
FUN_00426040(ushort *param_1,int *param_2,byte *param_3,int param_4,int param_5,int param_6,
            int param_7)

{
  byte bVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  ushort uVar7;
  int iVar8;
  uint uVar9;
  int *piVar10;
  undefined *extraout_EDX;
  undefined *extraout_EDX_00;
  undefined *puVar11;
  undefined *extraout_EDX_01;
  undefined *extraout_EDX_02;
  char cVar12;
  undefined3 uVar13;
  byte *pbVar14;
  byte *pbVar15;
  uint uVar16;
  byte *pbVar17;
  int in_stack_00000014;
  int in_stack_00000018;
  int in_stack_0000001c;
  undefined *local_60;
  char *local_5c;
  uint local_54;
  byte *local_50;
  int local_4c;
  int local_48;
  undefined4 local_30;
  ushort local_2c;
  undefined2 uStack_2a;
  undefined2 uStack_28;
  int local_26;
  ushort local_22;
  char local_1c [23];
  char local_5;
  
  local_5c = local_1c;
  iVar8 = 0;
  uVar16 = 0;
  uVar7 = 0;
  local_4c = 1;
  local_54 = 0;
  bVar2 = false;
  bVar4 = false;
  bVar3 = false;
  bVar5 = false;
  bVar6 = false;
  local_48 = 0;
  local_60 = (undefined *)0x0;
  local_30 = 0;
  local_50 = (byte *)param_7;
  for (pbVar14 = (byte *)param_7;
      (((bVar1 = *pbVar14, bVar1 == 0x20 || (bVar1 == 9)) || (bVar1 == 10)) ||
      (pbVar17 = (byte *)param_7, bVar1 == 0xd)); pbVar14 = pbVar14 + 1) {
  }
  do {
    bVar1 = *pbVar14;
    param_3 = (byte *)CONCAT31((int3)((uint)param_3 >> 8),bVar1);
    pbVar15 = pbVar14 + 1;
    param_7 = CONCAT31(param_7._1_3_,bVar1);
    switch(iVar8) {
    case 0:
      if (('0' < (char)bVar1) && ((char)bVar1 < ':')) {
        iVar8 = 3;
        goto LAB_00426512;
      }
      if (bVar1 == DAT_0043d72c) {
        iVar8 = 5;
      }
      else if (bVar1 == 0x2b) {
        iVar8 = 2;
        uVar7 = 0;
      }
      else if (bVar1 == 0x2d) {
        iVar8 = 2;
        uVar7 = 0x8000;
      }
      else {
        if (bVar1 != 0x30) goto switchD_00426302_caseD_2c;
        iVar8 = 1;
      }
      break;
    case 1:
      bVar2 = true;
      if (('0' < (char)bVar1) && ((char)bVar1 < ':')) {
        iVar8 = 3;
        goto LAB_00426512;
      }
      if (bVar1 == DAT_0043d72c) {
        iVar8 = 4;
      }
      else {
        switch(bVar1) {
        case 0x2b:
        case 0x2d:
          goto switchD_00426302_caseD_2b;
        default:
          goto switchD_00426302_caseD_2c;
        case 0x30:
switchD_00426176_caseD_30:
          iVar8 = 1;
          break;
        case 0x44:
        case 0x45:
        case 100:
        case 0x65:
          goto switchD_00426302_caseD_44;
        }
      }
      break;
    case 2:
      if (('0' < (char)bVar1) && ((char)bVar1 < ':')) {
        iVar8 = 3;
        goto LAB_00426512;
      }
      if (bVar1 == DAT_0043d72c) {
        iVar8 = 5;
      }
      else {
        if (bVar1 == 0x30) goto switchD_00426176_caseD_30;
        iVar8 = 10;
        pbVar15 = pbVar17;
      }
      break;
    case 3:
      puVar11 = local_60;
      while( true ) {
        bVar2 = true;
        if (DAT_0043d728 < 2) {
          puVar11 = (undefined *)(param_7 & 0xff);
          uVar9 = (byte)PTR_DAT_0043d3b0[(int)puVar11 * 2] & 4;
        }
        else {
          uVar9 = FUN_00424120(param_7 & 0xff,(uint)puVar11);
          puVar11 = extraout_EDX;
        }
        cVar12 = (char)param_3;
        if (uVar9 == 0) break;
        uVar13 = (undefined3)((uint)param_3 >> 8);
        if (uVar16 < 0x19) {
          uVar16 = uVar16 + 1;
          *local_5c = cVar12 + -0x30;
          param_3 = (byte *)CONCAT31(uVar13,*pbVar15);
          local_5c = local_5c + 1;
          param_7 = CONCAT31(param_7._1_3_,*pbVar15);
          pbVar15 = pbVar15 + 1;
        }
        else {
          param_3 = (byte *)CONCAT31(uVar13,*pbVar15);
          local_60 = local_60 + 1;
          param_7 = CONCAT31(param_7._1_3_,*pbVar15);
          pbVar15 = pbVar15 + 1;
        }
      }
      local_54 = uVar16;
      if (cVar12 != DAT_0043d72c) {
        switch(cVar12) {
        case '+':
        case '-':
          goto switchD_00426302_caseD_2b;
        case 'D':
        case 'E':
        case 'd':
        case 'e':
          goto switchD_00426302_caseD_44;
        }
switchD_00426302_caseD_2c:
        iVar8 = 10;
        goto LAB_00426512;
      }
      iVar8 = 4;
      break;
    case 4:
      bVar4 = true;
      puVar11 = local_60;
      if (uVar16 == 0) {
        while (local_60 = puVar11, bVar1 == 0x30) {
          bVar1 = *pbVar15;
          param_3 = (byte *)CONCAT31((int3)((uint)param_3 >> 8),bVar1);
          pbVar15 = pbVar15 + 1;
          param_7._1_3_ = (undefined3)((uint)param_7 >> 8);
          param_7 = CONCAT31(param_7._1_3_,bVar1);
          puVar11 = puVar11 + -1;
        }
      }
      while( true ) {
        bVar2 = true;
        if (DAT_0043d728 < 2) {
          puVar11 = (undefined *)(param_7 & 0xff);
          uVar9 = (byte)PTR_DAT_0043d3b0[(int)puVar11 * 2] & 4;
        }
        else {
          uVar9 = FUN_00424120(param_7 & 0xff,(uint)puVar11);
          puVar11 = extraout_EDX_00;
        }
        if (uVar9 == 0) break;
        if (uVar16 < 0x19) {
          cVar12 = (char)param_3 + -0x30;
          param_3 = (byte *)CONCAT31((int3)((uint)param_3 >> 8),cVar12);
          uVar16 = uVar16 + 1;
          *local_5c = cVar12;
          local_5c = local_5c + 1;
          local_60 = local_60 + -1;
        }
        bVar1 = *pbVar15;
        param_3 = (byte *)CONCAT31((int3)((uint)param_3 >> 8),bVar1);
        pbVar15 = pbVar15 + 1;
        param_7 = CONCAT31(param_7._1_3_,bVar1);
      }
      local_54 = uVar16;
      switch((char)param_3) {
      case '+':
      case '-':
switchD_00426302_caseD_2b:
        bVar2 = true;
        pbVar15 = pbVar15 + -1;
        iVar8 = 0xb;
        break;
      default:
        goto switchD_00426302_caseD_2c;
      case 'D':
      case 'E':
      case 'd':
      case 'e':
switchD_00426302_caseD_44:
        bVar2 = true;
        iVar8 = 6;
      }
      break;
    case 5:
      bVar4 = true;
      if (DAT_0043d728 < 2) {
        uVar9 = (byte)PTR_DAT_0043d3b0[(uint)bVar1 * 2] & 4;
      }
      else {
        uVar9 = FUN_00424120((uint)bVar1,(uint)local_60);
      }
      if (uVar9 == 0) {
        iVar8 = 10;
        pbVar15 = pbVar17;
      }
      else {
        iVar8 = 4;
        pbVar15 = pbVar14;
      }
      break;
    case 6:
      pbVar14 = pbVar14 + -1;
      pbVar17 = pbVar14;
      local_50 = pbVar14;
      if (('0' < (char)bVar1) && ((char)bVar1 < ':')) {
        iVar8 = 9;
        goto LAB_00426512;
      }
      if (bVar1 == 0x2b) {
LAB_00426506:
        iVar8 = 7;
        pbVar17 = pbVar14;
        local_50 = pbVar14;
      }
      else {
        if (bVar1 != 0x2d) goto LAB_004263f6;
LAB_004264f7:
        iVar8 = 7;
        local_4c = -1;
        pbVar17 = pbVar14;
        local_50 = pbVar14;
      }
      break;
    case 7:
      if (('0' < (char)bVar1) && ((char)bVar1 < ':')) {
        iVar8 = 9;
        goto LAB_00426512;
      }
LAB_004263f6:
      if (bVar1 == 0x30) {
        iVar8 = 8;
      }
      else {
        iVar8 = 10;
        pbVar15 = pbVar17;
      }
      break;
    case 8:
      bVar3 = true;
      while (bVar1 == 0x30) {
        bVar1 = *pbVar15;
        param_3 = (byte *)CONCAT31((int3)((uint)param_3 >> 8),bVar1);
        pbVar15 = pbVar15 + 1;
      }
      if (((char)param_3 < '1') || ('9' < (char)param_3)) goto switchD_00426302_caseD_2c;
      iVar8 = 9;
LAB_00426512:
      pbVar15 = pbVar15 + -1;
      break;
    case 9:
      bVar3 = true;
      local_48 = 0;
      puVar11 = local_60;
      while( true ) {
        if (DAT_0043d728 < 2) {
          uVar16 = (byte)PTR_DAT_0043d3b0[(param_7 & 0xffU) * 2] & 4;
          puVar11 = PTR_DAT_0043d3b0;
        }
        else {
          uVar16 = FUN_00424120(param_7 & 0xff,(uint)puVar11);
          puVar11 = extraout_EDX_01;
        }
        iVar8 = 0;
        if (uVar16 == 0) goto LAB_0042647a;
        iVar8 = local_48 * 5;
        local_48 = (char)param_3 + -0x30 + local_48 * 10;
        if (0x1450 < local_48) break;
        bVar1 = *pbVar15;
        param_3 = (byte *)CONCAT31((int3)((uint)param_3 >> 8),bVar1);
        pbVar15 = pbVar15 + 1;
        param_7 = CONCAT31(param_7._1_3_,bVar1);
      }
      local_48 = 0x1451;
LAB_0042647a:
      while( true ) {
        if (DAT_0043d728 < 2) {
          uVar16 = (byte)PTR_DAT_0043d3b0[(param_7 & 0xffU) * 2] & 4;
          puVar11 = PTR_DAT_0043d3b0;
        }
        else {
          uVar16 = FUN_00424120(iVar8,(uint)puVar11);
          puVar11 = extraout_EDX_02;
        }
        if (uVar16 == 0) break;
        bVar1 = *pbVar15;
        iVar8 = CONCAT31((int3)(uVar16 >> 8),bVar1);
        pbVar15 = pbVar15 + 1;
        param_7 = CONCAT31(param_7._1_3_,bVar1);
      }
      iVar8 = 10;
      pbVar15 = pbVar15 + -1;
      uVar16 = local_54;
      pbVar17 = local_50;
      break;
    case 0xb:
      if (in_stack_0000001c == 0) goto switchD_00426302_caseD_2c;
      if (bVar1 == 0x2b) goto LAB_00426506;
      if (bVar1 == 0x2d) goto LAB_004264f7;
      iVar8 = 10;
      pbVar15 = pbVar14;
      pbVar17 = pbVar14;
      local_50 = pbVar14;
    }
    pbVar14 = pbVar15;
  } while (iVar8 != 10);
  *(byte **)param_6 = pbVar15;
  if (bVar2) {
    if (0x18 < uVar16) {
      if ('\x04' < local_5) {
        local_5 = local_5 + '\x01';
      }
      local_5c = local_5c + -1;
      local_60 = local_60 + 1;
      uVar16 = 0x18;
    }
    if (uVar16 == 0) {
      local_2c = 0;
      local_22 = 0;
      param_7 = 0;
      iVar8 = 0;
      goto LAB_004265e4;
    }
    cVar12 = local_5c[-1];
    while (cVar12 == '\0') {
      local_60 = local_60 + 1;
      cVar12 = local_5c[-2];
      local_5c = local_5c + -1;
    }
    FUN_00425f40(local_1c,(int)&local_2c,(uint *)param_3);
    if (local_4c < 0) {
      local_48 = -local_48;
    }
    piVar10 = (int *)(local_60 + local_48);
    if (!bVar3) {
      piVar10 = (int *)((int)piVar10 + in_stack_00000014);
    }
    if (!bVar4) {
      piVar10 = (int *)((int)piVar10 - in_stack_00000018);
    }
    if ((int)piVar10 < 0x1451) {
      if (-0x1451 < (int)piVar10) {
        FUN_00427370(piVar10,(uint)&local_2c,(int)param_3);
        iVar8 = CONCAT22(uStack_28,uStack_2a);
        param_7 = local_26;
        goto LAB_004265e4;
      }
      bVar6 = true;
    }
    else {
      bVar5 = true;
    }
  }
  local_2c = (ushort)param_7;
  iVar8 = param_7;
  local_22 = local_2c;
LAB_004265e4:
  if (bVar2) {
    if (bVar5) {
      iVar8 = 0;
      local_22 = 0x7fff;
      param_7 = -0x80000000;
      local_2c = 0;
      local_30 = 2;
    }
    else if (bVar6) {
      local_2c = 0;
      local_22 = 0;
      param_7 = 0;
      iVar8 = 0;
      local_30 = 1;
    }
  }
  else {
    local_2c = 0;
    local_22 = 0;
    param_7 = 0;
    iVar8 = 0;
    local_30 = 4;
  }
  *(ushort *)param_5 = local_2c;
  *(int *)(param_5 + 2) = iVar8;
  *(int *)(param_5 + 6) = param_7;
  *(ushort *)(param_5 + 10) = local_22 | uVar7;
  return local_30;
}


