
/* ==== FUN_00424ca2 @ 00424ca2 ==== 
 * signature: int * __watcall FUN_00424ca2(undefined4 param_1, uint param_2)
 * body: 00424ca2-00424cd7;00424cdb-00424cf7;00424cfb-00424de8;00424dec-00424e18;00424e1c-00424e41;00424e45-00424eb6;00424eba-00424f42;00424f46-00424f8d;00424f91-00424fe4;00424fe8-00425031;00425035-00425085;00425089-004250c3
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 00424cd8-00424cda 00424cf8-00424cfa 00424de9-00424deb 00424e19-00424e1b 00424e42-00424e44 00424eb7-00424eb9 00424f43-00424f45 00424f8e-00424f90 00424fe5-00424fe7 00425032-00425034 00425086-00425088
 */

/* WARNING: Restarted to delay deadcode elimination for space: stack */

int * __watcall FUN_00424ca2(longlong *param_1,uint param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined8 *__return_storage_ptr__;
  int *piVar3;
  longlong *plVar4;
  undefined4 uVar5;
  byte *in_ECX;
  byte *extraout_ECX;
  byte *extraout_ECX_00;
  byte *extraout_ECX_01;
  byte *pbVar6;
  byte *extraout_ECX_02;
  byte *extraout_ECX_03;
  byte *extraout_ECX_04;
  byte *extraout_ECX_05;
  byte *pbVar7;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  undefined4 extraout_EDX_02;
  undefined4 extraout_EDX_03;
  undefined4 extraout_EDX_04;
  undefined4 uVar8;
  undefined4 extraout_EDX_05;
  undefined4 extraout_EDX_06;
  undefined4 extraout_EDX_07;
  byte *in_EBX;
  int iVar9;
  undefined8 uVar10;
  int *piVar11;
  longlong *local_50;
  int local_4c [2];
  byte *local_44;
  int local_40;
  int local_3c [2];
  byte *local_34;
  int local_30;
  undefined4 local_20;
  undefined8 *local_1c;
  
  local_50 = param_1;
  if (((int)param_1 < 0) || ((int)DAT_0045978c <= (int)param_1)) {
                    /* WARNING: Subroutine does not return */
    fatal_exit(param_1,param_2,(uint)in_EBX,DAT_0045978c);
  }
  if (DAT_004770fc == 0) {
                    /* WARNING: Subroutine does not return */
    fatal_exit(param_1,param_2,(uint)in_EBX,in_ECX);
  }
  __return_storage_ptr__ = (undefined8 *)((int)param_1 * 0x20);
  pbVar6 = *(byte **)((int)__return_storage_ptr__ + DAT_004770f0 + 8);
  iVar9 = *(int *)((int)__return_storage_ptr__ + DAT_004770f0 + 0xc);
  local_1c = FUN_004248df(__return_storage_ptr__,param_2,(uint)in_EBX);
  local_20 = 0x4001000;
  if (DAT_004592ec < 9) {
    debugmsg(0x4001000,DAT_004592ec,in_EBX);
  }
  else {
    debugmsg(0x4001000,DAT_004592ec,(byte *)0x1800);
  }
  piVar3 = (int *)create_surface_5((undefined4 *)pbVar6,iVar9);
  local_4c[0] = 0;
  local_4c[1] = 0;
  local_3c[0] = 0;
  local_3c[1] = 0;
  pbVar7 = *(byte **)((int)local_50 * 0x20 + 4 + DAT_004770f0);
  piVar11 = piVar3;
  local_44 = pbVar6;
  local_40 = iVar9;
  local_34 = pbVar6;
  local_30 = iVar9;
  uVar10 = (**(code **)(*piVar3 + 0x14))(piVar3,local_3c,pbVar7,local_4c,0);
  if ((undefined8 *)uVar10 != (undefined8 *)0x0) {
    pbVar6 = extraout_ECX;
    plVar4 = dd_error_string((undefined8 *)uVar10,(int)((ulonglong)uVar10 >> 0x20),pbVar7);
                    /* WARNING: Subroutine does not return */
    fatal_exit(plVar4,extraout_EDX,(uint)pbVar7,pbVar6);
  }
  uVar10 = (**(code **)*piVar3)(piVar3,&DAT_00430091);
  uVar5 = (undefined4)((ulonglong)uVar10 >> 0x20);
  if ((undefined8 *)uVar10 != (undefined8 *)0x0) {
    pbVar6 = extraout_ECX_00;
    plVar4 = FUN_0041c32c((undefined8 *)uVar10,uVar5,pbVar7);
                    /* WARNING: Subroutine does not return */
    fatal_exit(plVar4,extraout_EDX_00,(uint)pbVar7,pbVar6);
  }
  if (DAT_004592ec < 9) {
    if (DAT_004596c4 == -1) {
                    /* WARNING: Subroutine does not return */
      fatal_exit((longlong *)0x0,uVar5,(uint)pbVar7,extraout_ECX_00);
    }
    debugmsg(0,uVar5,pbVar7);
    local_44 = (byte *)((uint)local_44 | 0x800);
    pbVar7 = local_44;
    uVar5 = create_surface_5((undefined4 *)pbVar6,iVar9);
    *(undefined4 *)(DAT_00476798 + 4 + local_40 * 0xc) = uVar5;
    local_4c[0] = 0xff;
    local_50 = (longlong *)0xff;
    piVar1 = *(int **)(DAT_00476798 + 4 + local_40 * 0xc);
    uVar10 = (**(code **)(*piVar1 + 0x74))(piVar1,8,&local_50);
    uVar8 = (undefined4)((ulonglong)uVar10 >> 0x20);
    uVar5 = 0;
    if ((undefined8 *)uVar10 != (undefined8 *)0x0) {
      pbVar6 = extraout_ECX_01;
      plVar4 = dd_error_string((undefined8 *)uVar10,uVar8,pbVar7);
                    /* WARNING: Subroutine does not return */
      fatal_exit(plVar4,extraout_EDX_03,(uint)pbVar7,pbVar6);
    }
  }
  else {
    if (DAT_004596d0 == -1) {
                    /* WARNING: Subroutine does not return */
      fatal_exit((longlong *)0x0,uVar5,(uint)pbVar7,extraout_ECX_00);
    }
    debugmsg(0,uVar5,pbVar7);
    pbVar7 = local_44;
    uVar5 = create_surface_5((undefined4 *)pbVar6,iVar9);
    iVar9 = DAT_00476798;
    *(undefined4 *)(DAT_00476798 + 4 + local_40 * 0xc) = uVar5;
    uVar5 = debugmsg(iVar9,extraout_EDX_01,pbVar7);
    uVar8 = extraout_EDX_02;
  }
  if (DAT_004592ec < 9) {
    piVar1 = *(int **)(DAT_00476798 + 4 + local_40 * 0xc);
    uVar10 = (**(code **)(*piVar1 + 0x7c))(piVar1,DAT_004764a4);
    uVar8 = (undefined4)((ulonglong)uVar10 >> 0x20);
    uVar5 = 0;
    if ((undefined8 *)uVar10 != (undefined8 *)0x0) {
      pbVar6 = extraout_ECX_02;
      plVar4 = FUN_0041c32c((undefined8 *)uVar10,uVar8,pbVar7);
                    /* WARNING: Subroutine does not return */
      fatal_exit(plVar4,extraout_EDX_04,(uint)pbVar7,pbVar6);
    }
  }
  debugmsg(uVar5,uVar8,pbVar7);
  iVar9 = DAT_00476798 + local_40 * 0xc;
  puVar2 = *(undefined4 **)(iVar9 + 4);
  uVar10 = (**(code **)*puVar2)(puVar2,&DAT_00430091,iVar9 + 8);
  uVar5 = (undefined4)((ulonglong)uVar10 >> 0x20);
  if ((undefined8 *)uVar10 != (undefined8 *)0x0) {
    pbVar6 = extraout_ECX_03;
    plVar4 = FUN_0041c32c((undefined8 *)uVar10,uVar5,pbVar7);
                    /* WARNING: Subroutine does not return */
    fatal_exit(plVar4,extraout_EDX_05,(uint)pbVar7,pbVar6);
  }
  debugmsg(0,uVar5,pbVar7);
  piVar1 = *(int **)(DAT_00476798 + 8 + local_4c[0] * 0xc);
  uVar10 = (**(code **)(*piVar1 + 0x18))(piVar1,0);
  uVar5 = (undefined4)((ulonglong)uVar10 >> 0x20);
  if ((undefined8 *)uVar10 != (undefined8 *)0x0) {
    pbVar6 = extraout_ECX_04;
    plVar4 = FUN_0041c32c((undefined8 *)uVar10,uVar5,pbVar7);
                    /* WARNING: Subroutine does not return */
    fatal_exit(plVar4,extraout_EDX_06,(uint)pbVar7,pbVar6);
  }
  debugmsg(0,uVar5,pbVar7);
  pbVar6 = DAT_004764fc;
  uVar10 = (**(code **)(**(int **)(DAT_00476798 + 8) + 0x10))
                     (*(int **)(DAT_00476798 + 8),DAT_004764fc,DAT_00476798);
  uVar5 = (undefined4)((ulonglong)uVar10 >> 0x20);
  if ((undefined8 *)uVar10 != (undefined8 *)0x0) {
    pbVar7 = extraout_ECX_05;
    plVar4 = FUN_0041c32c((undefined8 *)uVar10,uVar5,pbVar6);
                    /* WARNING: Subroutine does not return */
    fatal_exit(plVar4,extraout_EDX_07,(uint)pbVar6,pbVar7);
  }
  debugmsg(0,uVar5,pbVar6);
  (**(code **)(*piVar3 + 8))(piVar3);
  uVar10 = (**(code **)(local_3c[0] + 8))(local_3c);
  debugmsg((int)uVar10,(int)((ulonglong)uVar10 >> 0x20),pbVar6);
  return piVar11;
}


