
/* ==== FUN_0041d341 @ 0041d341 ==== 
 * signature: longlong __watcall FUN_0041d341(longlong * __return_storage_ptr__, undefined4 param_1)
 * body: 0041d341-0041d3a9;0041d3ad-0041d3dd;0041d3e1-0041d4f0;0041d4f4-0041d52a;0041d52e-0041d556;0041d55c-0041d570
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 0041d3aa-0041d3ac 0041d3de-0041d3e0 0041d4f1-0041d4f3 0041d52b-0041d52d 0041d557-0041d55b
 */

longlong * __watcall FUN_0041d341(longlong *__return_storage_ptr__,undefined4 param_1)

{
  int *piVar1;
  longlong *plVar2;
  byte *extraout_ECX;
  byte *extraout_ECX_00;
  byte *extraout_ECX_01;
  byte *extraout_ECX_02;
  byte *extraout_ECX_03;
  byte *pbVar3;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  undefined4 extraout_EDX_02;
  undefined4 extraout_EDX_03;
  uint uVar4;
  undefined8 uVar5;
  longlong *plStack_7c;
  int *piStack_78;
  longlong *plStack_74;
  int *piStack_70;
  undefined4 *puStack_6c;
  undefined1 *puStack_68;
  undefined4 uStack_64;
  int *piStack_58;
  undefined4 uStack_44;
  undefined1 auStack_40 [8];
  int *piStack_38;
  longlong *plStack_34;
  undefined4 local_30;
  int *local_2c;
  undefined4 local_24;
  undefined1 local_1c [4];
  
  uStack_64 = 0x41d363;
  memset_(&local_30,0);
  uVar4 = 1;
  uStack_64 = 0;
  local_24 = 0x34;
  local_30 = 0x14;
  puStack_6c = &local_30;
  local_2c = (int *)0x1;
  piStack_70 = DAT_004764fc;
  plStack_74 = (longlong *)0x41d38c;
  puStack_68 = local_1c;
  uVar5 = (**(code **)(*DAT_004764fc + 0x18))();
  if ((undefined8 *)uVar5 != (undefined8 *)0x0) {
    plStack_74 = (longlong *)0x41d395;
    pbVar3 = extraout_ECX;
    plStack_74 = FUN_0041c32c((undefined8 *)uVar5,(int)((ulonglong)uVar5 >> 0x20),1);
    piStack_78 = (int *)0x145;
    plStack_7c = (longlong *)s_exec_cpp_0044c5f7;
                    /* WARNING: Subroutine does not return */
    fatal_exit(plStack_74,extraout_EDX,uVar4,pbVar3);
  }
  plStack_74 = (longlong *)auStack_40;
  piStack_78 = local_2c;
  plStack_7c = (longlong *)0x41d3c0;
  uVar5 = (**(code **)(*local_2c + 0x10))();
  piVar1 = piStack_38;
  if ((undefined8 *)uVar5 != (undefined8 *)0x0) {
    plStack_7c = (longlong *)0x41d3c9;
    pbVar3 = extraout_ECX_00;
    plStack_7c = FUN_0041c32c((undefined8 *)uVar5,(int)((ulonglong)uVar5 >> 0x20),1);
                    /* WARNING: Subroutine does not return */
    fatal_exit(plStack_7c,extraout_EDX_00,uVar4,pbVar3);
  }
  plStack_7c = (longlong *)0x41d3f2;
  memset_(piStack_38,0);
  *(undefined1 *)piVar1 = 6;
  *(undefined1 *)((int)piVar1 + 1) = 8;
  *(undefined2 *)((int)piVar1 + 2) = 3;
  *(undefined1 *)(piVar1 + 1) = 2;
  piVar1[2] = DAT_004764c4;
  *(undefined1 *)(piVar1 + 3) = 1;
  piVar1[4] = DAT_004764b8;
  *(undefined1 *)(piVar1 + 5) = 3;
  piVar1[6] = DAT_004764c0;
  *(undefined1 *)(piVar1 + 7) = 7;
  *(undefined1 *)((int)piVar1 + 0x1d) = 8;
  *(undefined2 *)((int)piVar1 + 0x1e) = 1;
  *(undefined1 *)(piVar1 + 8) = 2;
  piVar1[9] = DAT_00459668 << 0x18 | DAT_0045965c << 0x10 | DAT_00459660 << 8 | DAT_00459664;
  *(undefined1 *)(piVar1 + 10) = 3;
  piVar1[0xb] = DAT_00459658;
  *(undefined1 *)(piVar1 + 0xc) = 0xb;
  *(undefined1 *)((int)piVar1 + 0x31) = 0;
  *(undefined2 *)((int)piVar1 + 0x32) = 0;
  plStack_7c = plStack_34;
  (**(code **)((int)*plStack_34 + 0x14))();
  memset_(&plStack_7c,0);
  puStack_6c = (undefined4 *)0x34;
  plStack_7c = (longlong *)0x30;
  piStack_70 = (int *)0x0;
  (**(code **)(*piStack_38 + 0x18))(piStack_38,&plStack_7c);
  uVar5 = (**(code **)(*DAT_004764fc + 0x4c))(DAT_004764fc);
  if ((undefined8 *)uVar5 != (undefined8 *)0x0) {
    pbVar3 = extraout_ECX_01;
    plVar2 = FUN_0041c32c((undefined8 *)uVar5,(int)((ulonglong)uVar5 >> 0x20),piStack_38);
                    /* WARNING: Subroutine does not return */
    fatal_exit(plVar2,extraout_EDX_01,(uint)piStack_38,pbVar3);
  }
  uVar5 = (**(code **)(*DAT_004764fc + 0x20))(DAT_004764fc,uStack_44,DAT_004764b4,1);
  if ((undefined8 *)uVar5 != (undefined8 *)0x0) {
    pbVar3 = extraout_ECX_02;
    plVar2 = FUN_0041c32c((undefined8 *)uVar5,(int)((ulonglong)uVar5 >> 0x20),piStack_38);
                    /* WARNING: Subroutine does not return */
    fatal_exit(plVar2,extraout_EDX_02,(uint)piStack_38,pbVar3);
  }
  uVar5 = (**(code **)(*DAT_004764fc + 0x50))(DAT_004764fc);
  if ((undefined8 *)uVar5 != (undefined8 *)0x0) {
    pbVar3 = extraout_ECX_03;
    plVar2 = FUN_0041c32c((undefined8 *)uVar5,(int)((ulonglong)uVar5 >> 0x20),piStack_38);
                    /* WARNING: Subroutine does not return */
    fatal_exit(plVar2,extraout_EDX_03,(uint)piStack_38,pbVar3);
  }
  (**(code **)(*piStack_58 + 8))(piStack_58);
  return (longlong *)0x0;
}


