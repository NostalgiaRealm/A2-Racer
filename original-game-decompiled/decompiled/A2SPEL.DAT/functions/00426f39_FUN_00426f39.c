
/* ==== FUN_00426f39 @ 00426f39 ==== 
 * signature: undefined4 __watcall FUN_00426f39(int param_1)
 * body: 00426f39-00426f82;00426f86-00426fb8;00426fbc-00427016;0042701a-0042704a;0042704e-00427403;00427407-00427411
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 00426f83-00426f85 00426fb9-00426fbb 00427017-00427019 0042704b-0042704d 00427404-00427406
 */

undefined4 __watcall FUN_00426f39(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  longlong *__return_storage_ptr__;
  byte *in_ECX;
  byte *extraout_ECX;
  byte *extraout_ECX_00;
  int iVar4;
  byte *extraout_ECX_01;
  byte *pbVar5;
  short sVar6;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  uint in_EBX;
  int iVar7;
  uint uVar8;
  int *piVar9;
  byte bVar10;
  undefined8 uVar11;
  longlong *plStack_a0;
  int *piStack_9c;
  longlong *plStack_98;
  int *piStack_94;
  int *piStack_90;
  longlong *plStack_8c;
  int iStack_88;
  undefined4 auStack_64 [2];
  int *piStack_5c;
  longlong *plStack_58;
  int local_54;
  int *local_50;
  int iStack_4c;
  int *local_48;
  int iStack_44;
  int local_40;
  longlong *plStack_3c;
  int iStack_38;
  int local_34;
  byte *pbStack_30;
  longlong *local_2c;
  int *piStack_28;
  
  bVar10 = 0;
  iVar1 = in_EBX * (int)in_ECX;
  local_2c = (longlong *)(iVar1 * 4);
  local_34 = iVar1 * 2;
  if (DAT_00459678 < (int)local_2c) {
    iStack_88 = DAT_00459678;
    piStack_90 = (int *)0x2d1;
    piStack_94 = (int *)s_mapexec_cpp_0044fd2a;
    plStack_98 = (longlong *)s__s__d____Too_many_vertices___d____0044fd36;
                    /* WARNING: Subroutine does not return */
    piStack_9c = (int *)0x426f83;
    plStack_8c = local_2c;
    fatal_exit(local_2c,DAT_00459678,in_EBX,(byte *)local_2c);
  }
  local_48 = (int *)(iVar1 * 0x90 + 0x88);
  if (DAT_00459674 < (int)local_48) {
    plStack_8c = (longlong *)0x2de;
    piStack_90 = (int *)s_mapexec_cpp_0044fd66;
    piStack_94 = (int *)s__s__d____Execbuffer_too_large____0044fd72;
                    /* WARNING: Subroutine does not return */
    plStack_98 = (longlong *)0x426fb9;
    iStack_88 = (int)local_48;
    fatal_exit((longlong *)(iVar1 * 0x10),DAT_00459678,in_EBX,in_ECX);
  }
  iStack_88 = 0x426fcc;
  memset_(&local_54,0);
  iStack_88 = 0;
  local_50 = (int *)0x1;
  plStack_8c = (longlong *)&local_40;
  piVar3 = &local_54;
  local_54 = 0x14;
  piStack_94 = DAT_004764fc;
  plStack_98 = (longlong *)0x426ff9;
  piStack_90 = piVar3;
  uVar11 = (**(code **)(*DAT_004764fc + 0x18))();
  if ((undefined8 *)uVar11 != (undefined8 *)0x0) {
    plStack_98 = (longlong *)0x427002;
    pbVar5 = extraout_ECX;
    plStack_98 = FUN_0041c32c((undefined8 *)uVar11,(int)((ulonglong)uVar11 >> 0x20),piVar3);
    piStack_9c = (int *)0x2e7;
    plStack_a0 = (longlong *)s_mapexec_cpp_0044fd9e;
                    /* WARNING: Subroutine does not return */
    fatal_exit(plStack_98,extraout_EDX,(uint)piVar3,pbVar5);
  }
  plStack_98 = (longlong *)auStack_64;
  piStack_9c = local_50;
  plStack_a0 = (longlong *)0x42702d;
  uVar11 = (**(code **)(*local_50 + 0x10))();
  if ((undefined8 *)uVar11 == (undefined8 *)0x0) {
    local_50 = piStack_5c;
    piStack_28 = piStack_5c;
    plStack_a0 = (longlong *)0x427063;
    memset_(piStack_5c,0);
    pbStack_30 = (byte *)((int)plStack_3c + (int)in_ECX);
    local_40 = local_34 + param_1;
    for (local_54 = param_1; local_54 < local_40; local_54 = local_54 + 1) {
      for (local_2c = plStack_3c; (int)local_2c < (int)pbStack_30;
          local_2c = (longlong *)((int)local_2c + 1)) {
        iVar7 = 0;
        iVar1 = *(int *)(((int)local_2c * DAT_004596e0 + local_54) * 0x1c + 0x18 + DAT_00476fec) <<
                5;
        do {
          iVar2 = *(int *)(((int)local_2c * DAT_004596e0 + local_54) * 0x1c + DAT_00476fec + 4 +
                          iVar7 * 4) * 0x21;
          *(undefined4 *)(DAT_004767c8 + 0x18 + iVar2) = *(undefined4 *)((int)&DAT_004767d8 + iVar1)
          ;
          *(undefined4 *)(DAT_004767c8 + 0x1c + iVar2) = *(undefined4 *)((int)&DAT_004767e8 + iVar1)
          ;
          iVar1 = iVar1 + 4;
          piVar3 = (int *)(DAT_004767c8 + iVar2);
          piVar9 = piStack_28;
          for (iVar4 = 8; iVar4 != 0; iVar4 = iVar4 + -1) {
            *piVar9 = *piVar3;
            piVar3 = piVar3 + (uint)bVar10 * -2 + 1;
            piVar9 = piVar9 + (uint)bVar10 * -2 + 1;
          }
          for (iVar2 = 0; iVar2 != 0; iVar2 = iVar2 + -1) {
            *(char *)piVar9 = (char)*piVar3;
            piVar3 = (int *)((int)piVar3 + (uint)bVar10 * -2 + 1);
            piVar9 = (int *)((int)piVar9 + (uint)bVar10 * -2 + 1);
          }
          piStack_28 = piStack_28 + 8;
          iVar7 = iVar7 + 1;
        } while (iVar7 < 4);
      }
    }
    *(undefined1 *)piStack_28 = 5;
    *(undefined1 *)((int)piStack_28 + 1) = 0xc;
    local_48 = piStack_28;
    *(undefined2 *)((int)piStack_28 + 2) = 2;
    iVar1 = DAT_004764bc;
    piStack_28[2] = DAT_004764bc;
    piStack_28[3] = iVar1;
    piStack_28[1] = DAT_004764b8;
    piStack_28[5] = DAT_004764cc;
    piStack_28[6] = DAT_004764c8;
    piStack_28[4] = DAT_004764c4;
    *(undefined1 *)((int)piStack_28 + 0x1d) = 8;
    *(undefined2 *)((int)piStack_28 + 0x1e) = 1;
    *(undefined1 *)(piStack_28 + 7) = 7;
    *(undefined1 *)(piStack_28 + 8) = 1;
    piStack_28[9] = *(int *)(DAT_00476fe8 * 0xc + 4 + DAT_00480ff0);
    *(undefined1 *)(piStack_28 + 10) = 0xe;
    *(undefined1 *)((int)piStack_28 + 0x29) = 0x18;
    *(undefined2 *)((int)piStack_28 + 0x2a) = 1;
    piStack_28[0xb] = 3;
    piStack_28[0xc] = 0x1fff000;
    piStack_28[0xd] = 0x800;
    piStack_28[0xe] = 0x800;
    piStack_28[0xf] = 0;
    piStack_28[0x10] = 0;
    *(undefined1 *)(piStack_28 + 0x11) = 9;
    *(undefined1 *)((int)piStack_28 + 0x45) = 0x10;
    *(undefined2 *)((int)piStack_28 + 0x46) = 1;
    piStack_28[0x12] = 0;
    *(undefined2 *)(piStack_28 + 0x13) = 0;
    *(undefined2 *)((int)piStack_28 + 0x4e) = 0;
    piStack_28[0x15] = 0;
    piStack_28[0x14] = iStack_44;
    piVar3 = piStack_28 + 0x19;
    if (DAT_00476fe4 == 0) {
      *(undefined1 *)(piStack_28 + 0x16) = 8;
      *(undefined1 *)((int)piStack_28 + 0x59) = 8;
      *(undefined2 *)((int)piStack_28 + 0x5a) = 1;
      *(undefined1 *)(piStack_28 + 0x17) = 1;
      piStack_28[0x18] = 0;
    }
    else {
      *(undefined1 *)(piStack_28 + 0x16) = 8;
      *(undefined1 *)((int)piStack_28 + 0x59) = 8;
      *(undefined2 *)((int)piStack_28 + 0x5a) = 1;
      *(undefined1 *)(piStack_28 + 0x17) = 1;
      piStack_28[0x18] = *(int *)(DAT_00476798 + DAT_004576cc * 0xc);
    }
    if (((uint)piVar3 & 7) == 0) {
      *(undefined1 *)piVar3 = 3;
      *(undefined1 *)((int)piStack_28 + 0x65) = 8;
      *(undefined2 *)((int)piStack_28 + 0x66) = 0;
      piVar3 = piStack_28 + 0x1a;
    }
    piStack_28 = piVar3;
    *(undefined1 *)piStack_28 = 3;
    local_54 = 0;
    *(undefined1 *)((int)piStack_28 + 1) = 8;
    *(short *)((int)piStack_28 + 2) = (short)iStack_4c;
    iStack_38 = local_34 * 4;
    iVar1 = 0;
    piVar3 = piStack_28 + 1;
    for (; local_54 < local_34; local_54 = local_54 + 1) {
      iVar7 = iVar1;
      for (local_2c = (longlong *)0x0; (int)local_2c < (int)in_ECX;
          local_2c = (longlong *)((int)local_2c + 1)) {
        sVar6 = (short)iVar7;
        *(short *)(piVar3 + 1) = sVar6;
        *(short *)((int)piVar3 + 2) = sVar6 + 1;
        *(short *)piVar3 = (short)piVar3[1] + 2;
        *(undefined2 *)((int)piVar3 + 6) = 0x700;
        *(short *)(piVar3 + 3) = sVar6;
        *(short *)((int)piVar3 + 10) = sVar6 + 2;
        *(undefined2 *)((int)piVar3 + 0xe) = 0x700;
        *(short *)(piVar3 + 2) = (short)piVar3[3] + 3;
        iVar7 = iVar7 + iStack_38;
        piVar3 = piVar3 + 4;
      }
      iVar1 = iVar1 + 4;
    }
    *(undefined1 *)piVar3 = 0xb;
    *(undefined1 *)((int)piVar3 + 1) = 0;
    *(undefined2 *)((int)piVar3 + 2) = 0;
    uVar8 = 0x30;
    plStack_a0 = plStack_58;
    piStack_28 = piStack_28 + 1;
    (**(code **)((int)*plStack_58 + 0x14))();
    iVar1 = local_54;
    memset_(&plStack_a0,0);
    plStack_98 = (longlong *)local_48;
    plStack_a0 = (longlong *)0x30;
    piStack_94 = (int *)(iStack_4c - iVar1);
    piStack_90 = (int *)((int)piVar3 + (4 - iStack_4c));
    uVar11 = (**(code **)(*piStack_5c + 0x18))(piStack_5c,&plStack_a0);
    if ((undefined8 *)uVar11 == (undefined8 *)0x0) {
      return auStack_64[0];
    }
    pbVar5 = extraout_ECX_01;
    __return_storage_ptr__ =
         FUN_0041c32c((undefined8 *)uVar11,(int)((ulonglong)uVar11 >> 0x20),uVar8);
                    /* WARNING: Subroutine does not return */
    fatal_exit(__return_storage_ptr__,extraout_EDX_01,uVar8,pbVar5);
  }
  plStack_a0 = (longlong *)0x427036;
  pbVar5 = extraout_ECX_00;
  plStack_a0 = FUN_0041c32c((undefined8 *)uVar11,(int)((ulonglong)uVar11 >> 0x20),piVar3);
                    /* WARNING: Subroutine does not return */
  fatal_exit(plStack_a0,extraout_EDX_00,(uint)piVar3,pbVar5);
}


