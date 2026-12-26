
/* ==== set_mem_image @ 00415268 ==== 
 * signature: undefined __fastcall set_mem_image(int param_1, int param_2, byte param_3)
 * body: 00415268-00415294;00415298-004152be;004152c2-00415343;00415347-004153aa;004153ae-004154d3;004154dc-00415529;0041552d-00415670;00415686-004156c6;004156f6-00415768;00415771-00415794;004157c4-0041585a;0041588a-00415909
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 00415295-00415297 004152bf-004152c1 00415344-00415346 004153ab-004153ad 004154d4-004154db 0041552a-0041552c 00415671-00415685 004156c7-004156f2 00415769-00415770 00415795-004157c0 0041585b-00415886 00415295-00415297 004152bf-004152c1 00415344-00415346 004153ab-004153ad 004154d4-004154db 0041552a-0041552c 00415769-00415770
 */

/* WARNING: Removing unreachable block (ram,0x004154e0) */

void __fastcall set_mem_image(int param_1,int param_2,byte param_3)

{
  byte *in_EAX;
  int iVar1;
  int iVar2;
  byte *pbVar3;
  int iVar4;
  byte *pbVar5;
  int iVar6;
  int iVar7;
  byte *unaff_EBX;
  undefined8 uVar8;
  int local_48;
  int local_44;
  byte *local_40;
  int local_3c;
  byte *local_38;
  int local_34;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  undefined8 *local_20;
  int local_1c;
  int local_18;
  int local_14;
  int local_10;
  
  if ((param_2 < 0) || (DAT_00435e8c < param_2)) {
                    /* WARNING: Subroutine does not return */
    fatal_exit(in_EAX);
  }
  if (*(int *)((byte *)(param_2 * 0x20) + DAT_00438310 + 0x1c) == 0) {
                    /* WARNING: Subroutine does not return */
    fatal_exit((byte *)(param_2 * 0x20));
  }
  pbVar5 = (byte *)(param_2 * 0x20) + DAT_00438310;
  if (*(int *)(pbVar5 + 0x18) == 4) {
    if (in_EAX == (byte *)0x0) {
      local_20 = get_surface_ptr((undefined8 *)DAT_00438130,pbVar5,unaff_EBX);
      local_28 = DAT_0043813c;
    }
    else if (in_EAX < (byte *)0x2) {
      local_20 = get_surface_ptr((undefined8 *)DAT_00438134,pbVar5,unaff_EBX);
      local_28 = DAT_00438140;
    }
    else {
      if (in_EAX != (byte *)0x2) {
                    /* WARNING: Subroutine does not return */
        fatal_exit((byte *)(param_2 * 0x20));
      }
      local_20 = get_surface_ptr((undefined8 *)DAT_00438138,pbVar5,unaff_EBX);
      local_28 = DAT_00438144;
    }
    iVar1 = param_2 * 0x20 + DAT_00438310;
    iVar6 = *(int *)(iVar1 + 8);
    iVar4 = *(int *)(iVar1 + 0xc);
    if ((param_3 & 2) == 0) {
      unaff_EBX = unaff_EBX + -*(int *)(iVar1 + 0x10);
      param_1 = param_1 - *(int *)(iVar1 + 0x14);
    }
    local_30 = param_2 * 0x20;
    iVar1 = *(int *)(DAT_00438310 + local_30);
    if ((param_3 & 1) == 0) {
      iVar2 = iVar6;
      iVar7 = 0;
    }
    else {
      local_24 = 0;
      if (DAT_0043847c == 0) {
                    /* WARNING: Subroutine does not return */
        fatal_exit((byte *)0x0);
      }
      if ((int)(unaff_EBX + iVar6) < (int)DAT_00438480) {
        return;
      }
      if (DAT_00438488 < (int)unaff_EBX) {
        return;
      }
      if (param_1 + iVar4 < DAT_00438484) {
        return;
      }
      if (DAT_0043848c < param_1) {
        return;
      }
      if (param_1 < DAT_00438484) {
        iVar4 = iVar4 - (DAT_00438484 - param_1);
        iVar1 = iVar1 + iVar6 * (DAT_00438484 - param_1);
        param_1 = DAT_00438484;
        if (iVar4 < 1) {
          return;
        }
      }
      if ((DAT_0043848c < param_1 + iVar4) && (iVar4 = DAT_0043848c - param_1, iVar4 < 1)) {
        return;
      }
      if ((int)unaff_EBX < (int)DAT_00438480) {
        local_24 = (int)DAT_00438480 - (int)unaff_EBX;
        iVar6 = iVar6 - local_24;
        iVar1 = iVar1 + local_24;
        unaff_EBX = DAT_00438480;
        if (iVar6 < 1) {
          return;
        }
      }
      iVar2 = iVar6;
      iVar7 = local_24;
      if (DAT_00438488 < (int)(unaff_EBX + iVar6)) {
        iVar2 = DAT_00438488 - (int)unaff_EBX;
        iVar7 = iVar6 - iVar2;
        local_24 = iVar7;
        if (iVar2 < 1) {
          return;
        }
      }
    }
    uVar8 = c_blt_sprite_(param_1,iVar1,iVar2,iVar4,iVar7,local_28);
    if (((in_EAX != (byte *)0x0) && ((byte *)0x1 < in_EAX)) && (in_EAX != (byte *)0x2)) {
                    /* WARNING: Subroutine does not return */
      fatal_exit((byte *)uVar8);
    }
    reset_surface_ptr_2();
    return;
  }
  local_14 = *(int *)(pbVar5 + 8);
  local_10 = *(int *)(pbVar5 + 0xc);
  local_18 = 0;
  pbVar3 = (byte *)CONCAT22((short)((uint)local_10 >> 0x10),CONCAT11(param_3,(char)local_10));
  local_1c = 0;
  if ((param_3 & 2) == 0) {
    pbVar3 = *(byte **)(pbVar5 + 0x14);
    unaff_EBX = unaff_EBX + -*(int *)(pbVar5 + 0x10);
    param_1 = param_1 - (int)pbVar3;
  }
  if (DAT_0043847c == 0) {
                    /* WARNING: Subroutine does not return */
    fatal_exit(pbVar3);
  }
  if ((int)(unaff_EBX + local_14) < (int)DAT_00438480) {
    return;
  }
  if (DAT_00438488 < (int)unaff_EBX) {
    return;
  }
  if (local_10 + param_1 < DAT_00438484) {
    return;
  }
  if (DAT_0043848c < param_1) {
    return;
  }
  local_3c = param_1;
  if (param_1 < DAT_00438484) {
    local_1c = DAT_00438484 - param_1;
    local_10 = local_10 - local_1c;
    local_3c = DAT_00438484;
    if (local_10 < 1) {
      return;
    }
  }
  if ((DAT_0043848c < local_10 + local_3c) && (local_10 = DAT_0043848c - local_3c, local_10 < 1)) {
    return;
  }
  if ((int)unaff_EBX < (int)DAT_00438480) {
    local_18 = (int)DAT_00438480 - (int)unaff_EBX;
    local_14 = local_14 - local_18;
    unaff_EBX = DAT_00438480;
    if (local_14 < 1) {
      return;
    }
  }
  if ((DAT_00438488 < (int)(unaff_EBX + local_14)) &&
     (local_14 = DAT_00438488 - (int)unaff_EBX, local_14 < 1)) {
    return;
  }
  local_38 = unaff_EBX + local_14;
  local_34 = local_10 + local_3c;
  local_48 = local_18 + local_14;
  local_44 = local_1c + local_10;
  local_2c = param_2 * 0x20;
  local_40 = unaff_EBX;
  uVar8 = (**(code **)(**(int **)(DAT_00438310 + local_2c + 4) + 0x60))();
  if ((int)uVar8 != 0) {
                    /* WARNING: Subroutine does not return */
    debugmsg((int)uVar8,(int)((ulonglong)uVar8 >> 0x20),unaff_EBX);
  }
  if (in_EAX == (byte *)0x0) {
    uVar8 = (**(code **)(*DAT_00438130 + 0x60))();
    if ((int)uVar8 != 0) {
                    /* WARNING: Subroutine does not return */
      debugmsg((int)uVar8,(int)((ulonglong)uVar8 >> 0x20),unaff_EBX);
    }
    uVar8 = (**(code **)(*DAT_00438130 + 0x14))
                      (DAT_00438130,&local_48,*(undefined4 *)(DAT_00438310 + 4 + param_2 * 0x20),
                       &stack0xffffffa8,0x8000,0);
    if ((undefined8 *)uVar8 == (undefined8 *)0x0) {
      return;
    }
    dd_error_string((undefined8 *)uVar8,(int)((ulonglong)uVar8 >> 0x20),unaff_EBX);
  }
  else if (in_EAX < (byte *)0x2) {
    uVar8 = (**(code **)(*DAT_00438134 + 0x60))();
    if ((int)uVar8 != 0) {
                    /* WARNING: Subroutine does not return */
      debugmsg((int)uVar8,(int)((ulonglong)uVar8 >> 0x20),unaff_EBX);
    }
    uVar8 = (**(code **)(*DAT_00438134 + 0x14))
                      (DAT_00438134,&local_48,*(undefined4 *)(DAT_00438310 + 4 + param_2 * 0x20),
                       &stack0xffffffa8,0x8000,0);
    if ((undefined8 *)uVar8 == (undefined8 *)0x0) {
      return;
    }
    dd_error_string((undefined8 *)uVar8,(int)((ulonglong)uVar8 >> 0x20),unaff_EBX);
  }
  else {
    if (in_EAX != (byte *)0x2) {
      return;
    }
    uVar8 = (**(code **)(*DAT_00438138 + 0x60))();
    if ((int)uVar8 != 0) {
                    /* WARNING: Subroutine does not return */
      debugmsg((int)uVar8,(int)((ulonglong)uVar8 >> 0x20),unaff_EBX);
    }
    uVar8 = (**(code **)(*DAT_00438138 + 0x14))
                      (DAT_00438138,&local_48,*(undefined4 *)(DAT_00438310 + 4 + param_2 * 0x20),
                       &stack0xffffffa8,0x8000,0);
    if ((undefined8 *)uVar8 == (undefined8 *)0x0) {
      return;
    }
    dd_error_string((undefined8 *)uVar8,(int)((ulonglong)uVar8 >> 0x20),unaff_EBX);
  }
                    /* WARNING: Subroutine does not return */
  fatal_exit(local_38);
}


