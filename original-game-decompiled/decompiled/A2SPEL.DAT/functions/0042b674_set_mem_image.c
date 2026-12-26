
/* ==== set_mem_image @ 0042b674 ==== 
 * signature: undefined __fastcall set_mem_image(int param_1, uint param_2, byte param_3)
 * body: 0042b674-0042b6a0;0042b6a4-0042b6ca;0042b6ce-0042b74f;0042b753-0042b7b6;0042b7ba-0042b8df;0042b8e8-0042b935;0042b939-0042bafe;0042bb02-0042bb74;0042bb7d-0042bbcc;0042bbd0-0042bc92;0042bc96-0042bd15
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 0042b6a1-0042b6a3 0042b6cb-0042b6cd 0042b750-0042b752 0042b7b7-0042b7b9 0042b8e0-0042b8e7 0042b936-0042b938 0042baff-0042bb01 0042bb75-0042bb7c 0042bbcd-0042bbcf 0042bc93-0042bc95
 */

/* WARNING: Removing unreachable block (ram,0x0042b8ec) */

void __fastcall set_mem_image(int param_1,uint param_2,byte param_3)

{
  longlong *in_EAX;
  int iVar1;
  int iVar2;
  longlong *plVar3;
  byte *extraout_ECX;
  byte *pbVar4;
  byte *extraout_ECX_00;
  byte *extraout_ECX_01;
  byte *extraout_ECX_02;
  int iVar5;
  int iVar6;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  byte *unaff_EBX;
  undefined8 uVar7;
  int local_48;
  int local_44;
  byte *local_40;
  int local_3c;
  byte *local_38;
  byte *local_34;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  undefined8 *local_20;
  int local_1c;
  int local_18;
  int local_14;
  int local_10;
  
  if (((int)param_2 < 0) || (DAT_0045978c < (int)param_2)) {
                    /* WARNING: Subroutine does not return */
    fatal_exit(in_EAX,param_2,(uint)unaff_EBX,(byte *)param_1);
  }
  if (*(int *)(DAT_004770f0 + 0x1c + (int)(param_2 * 0x20)) == 0) {
                    /* WARNING: Subroutine does not return */
    fatal_exit((longlong *)(param_2 * 0x20),DAT_004770f0,(uint)unaff_EBX,(byte *)param_1);
  }
  iVar5 = DAT_004770f0 + (int)(param_2 * 0x20);
  if (*(int *)(iVar5 + 0x18) == 4) {
    if (in_EAX == (longlong *)0x0) {
      local_20 = get_surface_ptr((undefined8 *)DAT_00475f24,iVar5,unaff_EBX);
      local_28 = DAT_00475f30;
    }
    else if (in_EAX < (longlong *)0x2) {
      local_20 = get_surface_ptr((undefined8 *)DAT_00475f28,iVar5,unaff_EBX);
      local_28 = DAT_00475f34;
    }
    else {
      if (in_EAX != (longlong *)0x2) {
                    /* WARNING: Subroutine does not return */
        fatal_exit((longlong *)(param_2 * 0x20),iVar5,(uint)unaff_EBX,(byte *)param_1);
      }
      local_20 = get_surface_ptr((undefined8 *)DAT_00475f2c,iVar5,unaff_EBX);
      local_28 = DAT_00475f38;
    }
    iVar1 = param_2 * 0x20 + DAT_004770f0;
    iVar5 = *(int *)(iVar1 + 8);
    pbVar4 = *(byte **)(iVar1 + 0xc);
    if ((param_3 & 2) == 0) {
      unaff_EBX = unaff_EBX + -*(int *)(iVar1 + 0x10);
      param_1 = param_1 - *(int *)(iVar1 + 0x14);
    }
    local_30 = param_2 * 0x20;
    iVar1 = *(int *)(DAT_004770f0 + local_30);
    if ((param_3 & 1) == 0) {
      iVar2 = iVar5;
      iVar6 = 0;
    }
    else {
      local_24 = 0;
      if (DAT_00480d58 == 0) {
                    /* WARNING: Subroutine does not return */
        fatal_exit((longlong *)0x0,iVar5,(uint)unaff_EBX,pbVar4);
      }
      if ((int)(unaff_EBX + iVar5) < (int)DAT_00480d5c) {
        return;
      }
      if (DAT_00480d64 < (int)unaff_EBX) {
        return;
      }
      if ((int)(pbVar4 + param_1) < DAT_00480d60) {
        return;
      }
      if (DAT_00480d68 < param_1) {
        return;
      }
      if (param_1 < DAT_00480d60) {
        pbVar4 = pbVar4 + -(DAT_00480d60 - param_1);
        iVar1 = iVar1 + iVar5 * (DAT_00480d60 - param_1);
        param_1 = DAT_00480d60;
        if ((int)pbVar4 < 1) {
          return;
        }
      }
      if ((DAT_00480d68 < (int)(pbVar4 + param_1)) &&
         (pbVar4 = (byte *)(DAT_00480d68 - param_1), (int)pbVar4 < 1)) {
        return;
      }
      if ((int)unaff_EBX < (int)DAT_00480d5c) {
        local_24 = (int)DAT_00480d5c - (int)unaff_EBX;
        iVar5 = iVar5 - local_24;
        iVar1 = iVar1 + local_24;
        unaff_EBX = DAT_00480d5c;
        if (iVar5 < 1) {
          return;
        }
      }
      iVar2 = iVar5;
      iVar6 = local_24;
      if (DAT_00480d64 < (int)(unaff_EBX + iVar5)) {
        iVar2 = DAT_00480d64 - (int)unaff_EBX;
        iVar6 = iVar5 - iVar2;
        local_24 = iVar6;
        if (iVar2 < 1) {
          return;
        }
      }
    }
    uVar7 = FUN_004311cc(param_1,iVar1,iVar2,(int)pbVar4,iVar6,local_28);
    if (((in_EAX != (longlong *)0x0) && ((longlong *)0x1 < in_EAX)) && (in_EAX != (longlong *)0x2))
    {
                    /* WARNING: Subroutine does not return */
      fatal_exit((longlong *)uVar7,(int)((ulonglong)uVar7 >> 0x20),(uint)unaff_EBX,extraout_ECX);
    }
    reset_surface_ptr_2();
    return;
  }
  local_14 = *(int *)(iVar5 + 8);
  pbVar4 = (byte *)0x0;
  local_10 = *(int *)(iVar5 + 0xc);
  local_18 = 0;
  plVar3 = (longlong *)CONCAT22((short)((uint)local_10 >> 0x10),CONCAT11(param_3,(char)local_10));
  local_1c = 0;
  if ((param_3 & 2) == 0) {
    pbVar4 = *(byte **)(iVar5 + 0x10);
    plVar3 = *(longlong **)(iVar5 + 0x14);
    unaff_EBX = unaff_EBX + -(int)pbVar4;
    param_1 = param_1 - (int)plVar3;
  }
  if (DAT_00480d58 == 0) {
                    /* WARNING: Subroutine does not return */
    fatal_exit(plVar3,iVar5,(uint)unaff_EBX,pbVar4);
  }
  if ((int)(unaff_EBX + local_14) < (int)DAT_00480d5c) {
    return;
  }
  if (DAT_00480d64 < (int)unaff_EBX) {
    return;
  }
  if (local_10 + param_1 < DAT_00480d60) {
    return;
  }
  if (DAT_00480d68 < param_1) {
    return;
  }
  local_3c = param_1;
  if (param_1 < DAT_00480d60) {
    local_1c = DAT_00480d60 - param_1;
    local_10 = local_10 - local_1c;
    local_3c = DAT_00480d60;
    if (local_10 < 1) {
      return;
    }
  }
  if ((DAT_00480d68 < local_10 + local_3c) && (local_10 = DAT_00480d68 - local_3c, local_10 < 1)) {
    return;
  }
  if ((int)unaff_EBX < (int)DAT_00480d5c) {
    local_18 = (int)DAT_00480d5c - (int)unaff_EBX;
    local_14 = local_14 - local_18;
    unaff_EBX = DAT_00480d5c;
    if (local_14 < 1) {
      return;
    }
  }
  if ((DAT_00480d64 < (int)(unaff_EBX + local_14)) &&
     (local_14 = DAT_00480d64 - (int)unaff_EBX, local_14 < 1)) {
    return;
  }
  local_38 = unaff_EBX + local_14;
  local_34 = (byte *)(local_10 + local_3c);
  local_48 = local_18 + local_14;
  local_44 = local_1c + local_10;
  local_2c = param_2 * 0x20;
  local_40 = unaff_EBX;
  uVar7 = (**(code **)(**(int **)(DAT_004770f0 + local_2c + 4) + 0x60))();
  if ((int)uVar7 != 0) {
    debugmsg((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),unaff_EBX);
    (**(code **)(**(int **)(DAT_004770f0 + local_30 + 4) + 0x6c))();
  }
  if (in_EAX == (longlong *)0x0) {
    uVar7 = (**(code **)(*DAT_00475f24 + 0x60))();
    if ((int)uVar7 != 0) {
      debugmsg((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),unaff_EBX);
      uVar7 = (**(code **)(*DAT_00475f24 + 0x6c))(DAT_00475f24);
      if ((undefined8 *)uVar7 != (undefined8 *)0x0) {
        pbVar4 = extraout_ECX_00;
        plVar3 = dd_error_string((undefined8 *)uVar7,(int)((ulonglong)uVar7 >> 0x20),unaff_EBX);
                    /* WARNING: Subroutine does not return */
        fatal_exit(plVar3,extraout_EDX,(uint)unaff_EBX,pbVar4);
      }
    }
    uVar7 = (**(code **)(*DAT_00475f24 + 0x14))
                      (DAT_00475f24,&local_48,*(undefined4 *)(DAT_004770f0 + 4 + param_2 * 0x20),
                       &stack0xffffffa8,0x8000,0);
    if ((undefined8 *)uVar7 == (undefined8 *)0x0) {
      return;
    }
    dd_error_string((undefined8 *)uVar7,(int)((ulonglong)uVar7 >> 0x20),unaff_EBX);
  }
  else if (in_EAX < (longlong *)0x2) {
    uVar7 = (**(code **)(*DAT_00475f28 + 0x60))();
    if ((int)uVar7 != 0) {
      debugmsg((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),unaff_EBX);
      uVar7 = (**(code **)(*DAT_00475f28 + 0x6c))(DAT_00475f28);
      if ((undefined8 *)uVar7 != (undefined8 *)0x0) {
        pbVar4 = extraout_ECX_01;
        plVar3 = dd_error_string((undefined8 *)uVar7,(int)((ulonglong)uVar7 >> 0x20),unaff_EBX);
                    /* WARNING: Subroutine does not return */
        fatal_exit(plVar3,extraout_EDX_00,(uint)unaff_EBX,pbVar4);
      }
    }
    uVar7 = (**(code **)(*DAT_00475f28 + 0x14))
                      (DAT_00475f28,&local_48,*(undefined4 *)(DAT_004770f0 + 4 + param_2 * 0x20),
                       &stack0xffffffa8,0x8000,0);
    if ((undefined8 *)uVar7 == (undefined8 *)0x0) {
      return;
    }
    dd_error_string((undefined8 *)uVar7,(int)((ulonglong)uVar7 >> 0x20),unaff_EBX);
  }
  else {
    if (in_EAX != (longlong *)0x2) {
      return;
    }
    uVar7 = (**(code **)(*DAT_00475f2c + 0x60))();
    if ((int)uVar7 != 0) {
      debugmsg((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),unaff_EBX);
      uVar7 = (**(code **)(*DAT_00475f2c + 0x6c))(DAT_00475f2c);
      if ((undefined8 *)uVar7 != (undefined8 *)0x0) {
        pbVar4 = extraout_ECX_02;
        plVar3 = dd_error_string((undefined8 *)uVar7,(int)((ulonglong)uVar7 >> 0x20),unaff_EBX);
                    /* WARNING: Subroutine does not return */
        fatal_exit(plVar3,extraout_EDX_01,(uint)unaff_EBX,pbVar4);
      }
    }
    uVar7 = (**(code **)(*DAT_00475f2c + 0x14))
                      (DAT_00475f2c,&local_48,*(undefined4 *)(DAT_004770f0 + 4 + param_2 * 0x20),
                       &stack0xffffffa8,0x8000,0);
    if ((undefined8 *)uVar7 == (undefined8 *)0x0) {
      return;
    }
    dd_error_string((undefined8 *)uVar7,(int)((ulonglong)uVar7 >> 0x20),unaff_EBX);
  }
                    /* WARNING: Subroutine does not return */
  fatal_exit((longlong *)local_38,local_30,(uint)unaff_EBX,local_34);
}


