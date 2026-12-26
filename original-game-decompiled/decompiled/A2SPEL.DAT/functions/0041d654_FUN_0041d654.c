
/* ==== FUN_0041d654 @ 0041d654 ==== 
 * signature: undefined8 __watcall FUN_0041d654(undefined8 * __return_storage_ptr__, undefined4 param_1, uint param_2)
 * body: 0041d654-0041d68c;0041d690-0041d72e;0041d732-0041d76a;0041d76e-0041d7c8;0041d7cc-0041d7fc;0041d800-0041d926;0041d92a-0041d9c1;0041d9c5-0041dc5c;0041dc60-0041dc8f
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 0041d68d-0041d68f 0041d72f-0041d731 0041d76b-0041d76d 0041d7c9-0041d7cb 0041d7fd-0041d7ff 0041d927-0041d929 0041d9c2-0041d9c4 0041dc5d-0041dc5f
 */

undefined8 * __watcall
FUN_0041d654(undefined8 *__return_storage_ptr__,undefined4 param_1,uint param_2)

{
  undefined4 uVar1;
  longlong *plVar2;
  int iVar3;
  int *piVar4;
  byte *in_ECX;
  byte *extraout_ECX;
  byte *extraout_ECX_00;
  byte *pbVar5;
  int iVar6;
  byte *extraout_ECX_01;
  int *piVar7;
  byte *extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  undefined4 extraout_EDX_02;
  int **ppiVar8;
  uint uVar9;
  int iVar10;
  byte bVar11;
  undefined8 uVar12;
  int *piStack_bc;
  longlong *plStack_b8;
  longlong *plStack_b4;
  int **ppiStack_b0;
  byte **ppbStack_ac;
  byte *pbStack_a8;
  undefined8 *local_a4;
  int iStack_88;
  int iStack_84;
  int iStack_80;
  undefined4 uStack_78;
  undefined4 uStack_74;
  int iStack_70;
  int iStack_6c;
  undefined4 auStack_60 [2];
  int *piStack_58;
  int *piStack_54;
  int *local_50;
  int *local_4c;
  int iStack_48;
  longlong *local_44;
  int iStack_40;
  byte *local_3c;
  int *piStack_38;
  int *piStack_34;
  int local_30;
  int local_2c;
  int local_28;
  
  bVar11 = 0;
  local_a4 = __return_storage_ptr__;
  if (((int)__return_storage_ptr__ < 0) || ((int)DAT_00476778 < (int)__return_storage_ptr__)) {
    pbStack_a8 = DAT_00476778;
    ppiStack_b0 = (int **)0x1ca;
    plStack_b4 = (longlong *)s_exec_cpp_0044c786;
    plStack_b8 = (longlong *)s__s__d____error_illegal_object_in_0044c78f;
                    /* WARNING: Subroutine does not return */
    piStack_bc = (int *)0x41d68d;
    ppbStack_ac = (byte **)__return_storage_ptr__;
    fatal_exit(__return_storage_ptr__,param_1,param_2,DAT_00476778);
  }
  piVar7 = (int *)(DAT_00476774 + (int)__return_storage_ptr__ * 0x4b);
  local_30 = *(int *)(*(int *)(DAT_00476788 + *piVar7 * 9 + 4) + piVar7[1] * 4);
  piVar7 = (int *)(local_30 * 0x11 + (int)DAT_00480d6c);
  pbStack_a8 = (byte *)*piVar7;
  local_2c = piVar7[2];
  ppbStack_ac = (byte **)s_nb_verts____d_0044c7c0;
  ppiStack_b0 = (int **)0x41d6f3;
  pbVar5 = DAT_00476788;
  local_28 = (int)pbStack_a8;
  uVar1 = debugmsg(local_2c,pbStack_a8,DAT_00476788);
  pbStack_a8 = (byte *)local_2c;
  ppbStack_ac = (byte **)s_nb_tris____d_0044c7cf;
  ppiStack_b0 = (int **)0x41d707;
  plVar2 = (longlong *)debugmsg(uVar1,extraout_EDX,pbVar5);
  if (DAT_00459678 < (int)extraout_EDX) {
    pbStack_a8 = (byte *)local_a4;
    ppiStack_b0 = (int **)0x1d4;
    plStack_b4 = (longlong *)s_exec_cpp_0044c7dd;
    plStack_b8 = (longlong *)s__s__d____Too_many_vertices___d__i_0044c7e6;
                    /* WARNING: Subroutine does not return */
    piStack_bc = (int *)0x41d72f;
    fatal_exit(plVar2,DAT_00459678,(uint)local_a4,extraout_EDX);
  }
  plVar2 = (longlong *)(local_2c * 8) + local_28 * 4 + 0x11;
  if (DAT_00459674 < (int)plVar2) {
    pbStack_a8 = (byte *)local_a4;
    ppiStack_b0 = (int **)0x1e4;
    plStack_b4 = (longlong *)s_exec_cpp_0044c814;
    plStack_b8 = (longlong *)s__s__d____Execbuffer_too_large____0044c81d;
                    /* WARNING: Subroutine does not return */
    piStack_bc = (int *)0x41d76b;
    ppbStack_ac = (byte **)plVar2;
    fatal_exit((longlong *)(local_2c * 8),DAT_00459678,(uint)pbVar5,in_ECX);
  }
  pbStack_a8 = (byte *)0x41d77e;
  memset_(&local_50,0);
  pbStack_a8 = (byte *)0x0;
  ppbStack_ac = &local_3c;
  local_50 = (int *)0x14;
  ppiVar8 = &local_50;
  local_4c = (int *)0x1;
  plStack_b4 = (longlong *)DAT_004764fc;
  plStack_b8 = (longlong *)0x41d7ab;
  ppiStack_b0 = ppiVar8;
  local_44 = plVar2;
  uVar12 = (**(code **)(*DAT_004764fc + 0x18))();
  piVar7 = local_4c;
  if ((undefined8 *)uVar12 != (undefined8 *)0x0) {
    plStack_b8 = (longlong *)0x41d7b4;
    pbVar5 = extraout_ECX;
    plStack_b8 = FUN_0041c32c((undefined8 *)uVar12,(int)((ulonglong)uVar12 >> 0x20),ppiVar8);
    piStack_bc = (int *)0x1ed;
                    /* WARNING: Subroutine does not return */
    fatal_exit(plStack_b8,extraout_EDX_00,(uint)ppiVar8,pbVar5);
  }
  plStack_b8 = (longlong *)auStack_60;
  piStack_bc = local_4c;
  uVar12 = (**(code **)(*local_4c + 0x10))();
  if ((undefined8 *)uVar12 != (undefined8 *)0x0) {
    pbVar5 = extraout_ECX_00;
    plVar2 = FUN_0041c32c((undefined8 *)uVar12,(int)((ulonglong)uVar12 >> 0x20),piVar7);
                    /* WARNING: Subroutine does not return */
    fatal_exit(plVar2,extraout_EDX_01,(uint)piVar7,pbVar5);
  }
  local_50 = piStack_58;
  piStack_34 = piStack_58;
  pbVar5 = extraout_ECX_00;
  memset_(piStack_58,0);
  local_3c = (byte *)(iStack_48 * 0x11);
  if ((local_3c + 0x10)[(int)DAT_00480d6c] == 0) {
                    /* WARNING: Subroutine does not return */
    fatal_exit(DAT_00480d6c,local_3c,(uint)plVar2,pbVar5);
  }
  iVar10 = 0;
  uVar9 = 0;
  while( true ) {
    if (*(int *)((int)DAT_00480d6c + (int)local_3c) <= iVar10) break;
    iVar3 = *(int *)(uVar9 + *(int *)((byte *)((int)DAT_00480d6c + (int)local_3c) + 4)) * 0x21;
    piStack_38 = piStack_34 + 8;
    if (DAT_004764f4 == 0) {
      piVar7 = (int *)(DAT_004767c8 + iVar3);
      iStack_88 = *piVar7;
      iStack_84 = piVar7[1];
      iStack_80 = piVar7[2];
      uStack_78 = 0xffffffff;
      uStack_74 = 0xffffffff;
      iStack_70 = piVar7[6];
      iStack_6c = piVar7[7];
      piVar7 = &iStack_88;
      for (iVar3 = 8; iVar3 != 0; iVar3 = iVar3 + -1) {
        *piStack_34 = *piVar7;
        piVar7 = piVar7 + (uint)bVar11 * -2 + 1;
        piStack_34 = piStack_34 + (uint)bVar11 * -2 + 1;
      }
      for (iVar3 = 0; iVar3 != 0; iVar3 = iVar3 + -1) {
        *(char *)piStack_34 = (char)*piVar7;
        piVar7 = (int *)((int)piVar7 + (uint)bVar11 * -2 + 1);
        piStack_34 = (int *)((int)piStack_34 + (uint)bVar11 * -2 + 1);
      }
      piStack_34 = piStack_38;
    }
    else {
      piVar7 = (int *)(DAT_004767c8 + iVar3);
      for (iVar6 = 8; iVar6 != 0; iVar6 = iVar6 + -1) {
        *piStack_34 = *piVar7;
        piVar7 = piVar7 + (uint)bVar11 * -2 + 1;
        piStack_34 = piStack_34 + (uint)bVar11 * -2 + 1;
      }
      for (iVar3 = 0; iVar3 != 0; iVar3 = iVar3 + -1) {
        *(char *)piStack_34 = (char)*piVar7;
        piVar7 = (int *)((int)piVar7 + (uint)bVar11 * -2 + 1);
        piStack_34 = (int *)((int)piStack_34 + (uint)bVar11 * -2 + 1);
      }
      piStack_34 = piStack_38;
    }
    uVar9 = uVar9 + 4;
    iVar10 = iVar10 + 1;
    piStack_34 = piStack_38;
  }
  *(undefined1 *)piStack_34 = 5;
  *(undefined1 *)((int)piStack_34 + 1) = 0xc;
  local_4c = piStack_34;
  *(undefined2 *)((int)piStack_34 + 2) = 2;
  piStack_34[2] = DAT_004764bc;
  iVar10 = DAT_00476774;
  piStack_34[3] = *(int *)(DAT_00476774 + 0x24 + (int)piStack_bc * 0x4b);
  piStack_34[1] = DAT_004764b8;
  piStack_34[5] = DAT_004764cc;
  piStack_34[6] = DAT_004764c8;
  piStack_34[4] = DAT_004764c4;
  if (DAT_00459874 == -1) {
    piStack_34 = piStack_34 + 7;
                    /* WARNING: Subroutine does not return */
    fatal_exit((longlong *)0xffffffff,iVar10,uVar9,local_3c);
  }
  *(undefined1 *)(piStack_34 + 7) = 7;
  *(undefined1 *)((int)piStack_34 + 0x1d) = 8;
  *(undefined2 *)((int)piStack_34 + 0x1e) = 1;
  *(undefined1 *)(piStack_34 + 8) = 1;
  piStack_34[9] = DAT_00459874;
  *(undefined1 *)(piStack_34 + 10) = 0xe;
  *(undefined1 *)((int)piStack_34 + 0x29) = 0x18;
  *(undefined2 *)((int)piStack_34 + 0x2a) = 1;
  piStack_34[0xb] = 3;
  piStack_34[0xc] = 0x1fff000;
  piStack_34[0xd] = 0x800;
  piStack_34[0xe] = 0x800;
  piStack_34[0xf] = 0;
  piStack_34[0x10] = 0;
  *(undefined1 *)(piStack_34 + 0x11) = 9;
  *(undefined1 *)((int)piStack_34 + 0x45) = 0x10;
  *(undefined2 *)((int)piStack_34 + 0x46) = 1;
  if (DAT_004764f4 == 0) {
    piStack_34[0x12] = 1;
    *(undefined2 *)(piStack_34 + 0x13) = 0;
    *(undefined2 *)((int)piStack_34 + 0x4e) = 0;
    piStack_34[0x15] = 0;
  }
  else {
    piStack_34[0x12] = 0;
    *(undefined2 *)(piStack_34 + 0x13) = 0;
    *(undefined2 *)((int)piStack_34 + 0x4e) = 0;
    piStack_34[0x15] = 0;
  }
  piStack_34[0x14] = iStack_40;
  piVar7 = piStack_34 + 0x16;
  if (*(int *)((int)piStack_bc * 0x4b + 0x2c + DAT_00476774) != -1) {
    *(undefined1 *)(piStack_34 + 0x16) = 8;
    *(undefined1 *)((int)piStack_34 + 0x59) = 8;
    *(undefined2 *)((int)piStack_34 + 0x5a) = 1;
    *(undefined1 *)(piStack_34 + 0x17) = 1;
    piStack_34[0x18] =
         *(int *)(DAT_00476798 + *(int *)((int)piStack_bc * 0x4b + 0x2c + DAT_00476774) * 0xc);
    piVar7 = piStack_34 + 0x19;
  }
  piStack_34 = piVar7;
  if (((uint)piStack_34 & 7) == 0) {
    *(undefined1 *)piStack_34 = 3;
    *(undefined1 *)((int)piStack_34 + 1) = 8;
    *(undefined2 *)((int)piStack_34 + 2) = 0;
    piStack_34 = piStack_34 + 1;
  }
  piVar7 = piStack_34 + 1;
  *(undefined1 *)piStack_34 = 3;
  *(undefined1 *)((int)piStack_34 + 1) = 8;
  *(short *)((int)piStack_34 + 2) = (short)local_44;
  iStack_48 = iStack_48 * 0x11;
  piVar4 = piVar7;
  if (*(char *)((int)DAT_00480d6c + iStack_48 + 0x10) != '\0') {
    iVar3 = 0;
    for (iVar10 = 0; iVar10 < *(int *)((int)DAT_00480d6c + iStack_48 + 8); iVar10 = iVar10 + 1) {
      iVar6 = *(int *)(*(int *)((int)DAT_00480d6c + iStack_48 + 0xc) + iVar3) * 9;
      *(undefined2 *)piVar4 = *(undefined2 *)(DAT_00480d7c + iVar6);
      *(undefined2 *)((int)piVar4 + 2) = *(undefined2 *)(DAT_00480d7c + 2 + iVar6);
      *(undefined2 *)(piVar4 + 1) = *(undefined2 *)(DAT_00480d7c + 4 + iVar6);
      iVar3 = iVar3 + 4;
      *(undefined2 *)((int)piVar4 + 6) = *(undefined2 *)(DAT_00480d7c + 6 + iVar6);
      piVar4 = piVar4 + 2;
    }
  }
  *(undefined1 *)piVar4 = 0xb;
  *(undefined1 *)((int)piVar4 + 1) = 0;
  *(undefined2 *)((int)piVar4 + 2) = 0;
  uVar9 = 0x30;
  piStack_34 = piVar7;
  (**(code **)(*piStack_54 + 0x14))(piStack_54);
  memset_(&piStack_bc,0);
  plStack_b4 = local_44;
  piStack_bc = (int *)0x30;
  ppiStack_b0 = (int **)((int)local_50 - (int)piStack_54);
  ppbStack_ac = (byte **)((int)piVar4 + (4 - (int)local_50));
  uVar12 = (**(code **)(*piStack_58 + 0x18))(piStack_58,&piStack_bc);
  if ((undefined8 *)uVar12 != (undefined8 *)0x0) {
    pbVar5 = extraout_ECX_01;
    plVar2 = FUN_0041c32c((undefined8 *)uVar12,(int)((ulonglong)uVar12 >> 0x20),uVar9);
                    /* WARNING: Subroutine does not return */
    fatal_exit(plVar2,extraout_EDX_02,uVar9,pbVar5);
  }
  *(undefined4 *)(DAT_00476774 + (int)piStack_58 * 0x4b + 0x30) = auStack_60[0];
  return (undefined8 *)0x1;
}


