
/* ==== FUN_0041cfed @ 0041cfed ==== 
 * signature: undefined8 __watcall FUN_0041cfed(undefined8 * __return_storage_ptr__, undefined4 param_1)
 * body: 0041cfed-0041d019;0041d01d-0041d07c;0041d080-0041d0b0;0041d0b4-0041d239;0041d23d-0041d28e;0041d292-0041d2ba;0041d2be-0041d2f4;0041d2f8-0041d320;0041d324-0041d340
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 0041d01a-0041d01c 0041d07d-0041d07f 0041d0b1-0041d0b3 0041d23a-0041d23c 0041d28f-0041d291 0041d2bb-0041d2bd 0041d2f5-0041d2f7 0041d321-0041d323
 */

undefined8 * __watcall FUN_0041cfed(undefined8 *__return_storage_ptr__,undefined4 param_1)

{
  char cVar1;
  longlong *plVar2;
  byte *in_ECX;
  undefined4 uVar3;
  byte *extraout_ECX;
  byte *extraout_ECX_00;
  byte *extraout_ECX_01;
  byte *extraout_ECX_02;
  byte *extraout_ECX_03;
  byte *extraout_ECX_04;
  byte *extraout_ECX_05;
  byte *pbVar4;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  undefined4 extraout_EDX_02;
  undefined4 extraout_EDX_03;
  undefined4 extraout_EDX_04;
  undefined4 extraout_EDX_05;
  uint uVar5;
  uint uVar6;
  undefined8 uVar7;
  longlong *plStack_7c;
  int *piStack_78;
  longlong *plStack_74;
  int *piStack_70;
  char *pcStack_6c;
  char *pcStack_68;
  undefined4 uStack_64;
  int *piStack_58;
  undefined4 uStack_44;
  undefined1 auStack_40 [8];
  int *piStack_38;
  longlong *plStack_34;
  undefined4 local_30;
  int *local_2c;
  undefined4 local_24;
  undefined4 local_1c;
  
  local_1c = 0;
  if (DAT_00476554 == 0) {
    uStack_64 = 0xd3;
    pcStack_68 = s_exec_cpp_0044c461;
    pcStack_6c = s__s__d____error_render_state_vari_0044c46a;
                    /* WARNING: Subroutine does not return */
    piStack_70 = (int *)0x41d01a;
    fatal_exit(__return_storage_ptr__,0,0,in_ECX);
  }
  uVar5 = 0x14;
  uVar3 = 0x14;
  uStack_64 = 0x41d03c;
  memset_(&local_30,0);
  uStack_64 = 0;
  pcStack_68 = (char *)&local_1c;
  local_2c = (int *)0x1;
  pcStack_6c = (char *)&local_30;
  local_24 = 0x9c;
  piStack_70 = DAT_004764fc;
  plStack_74 = (longlong *)0x41d05f;
  local_30 = uVar3;
  uVar7 = (**(code **)(*DAT_004764fc + 0x18))();
  if ((undefined8 *)uVar7 != (undefined8 *)0x0) {
    plStack_74 = (longlong *)0x41d068;
    pbVar4 = extraout_ECX;
    plStack_74 = FUN_0041c32c((undefined8 *)uVar7,(int)((ulonglong)uVar7 >> 0x20),uVar5);
    piStack_78 = (int *)0xe1;
    plStack_7c = (longlong *)s_exec_cpp_0044c4ab;
                    /* WARNING: Subroutine does not return */
    fatal_exit(plStack_74,extraout_EDX,uVar5,pbVar4);
  }
  plStack_74 = (longlong *)auStack_40;
  piStack_78 = local_2c;
  plStack_7c = (longlong *)0x41d093;
  uVar7 = (**(code **)(*local_2c + 0x10))();
  if ((undefined8 *)uVar7 != (undefined8 *)0x0) {
    plStack_7c = (longlong *)0x41d09c;
    pbVar4 = extraout_ECX_00;
    plStack_7c = FUN_0041c32c((undefined8 *)uVar7,(int)((ulonglong)uVar7 >> 0x20),uVar5);
                    /* WARNING: Subroutine does not return */
    fatal_exit(plStack_7c,extraout_EDX_00,uVar5,pbVar4);
  }
  uVar5 = 0x9c;
  plStack_7c = (longlong *)0x41d0c1;
  memset_(piStack_38,0);
  *(undefined1 *)piStack_38 = 8;
  *(undefined1 *)((int)piStack_38 + 1) = 8;
  *(undefined2 *)((int)piStack_38 + 2) = 0xf;
  *(undefined1 *)(piStack_38 + 1) = 9;
  piStack_38[2] = (int)(char)DAT_00476524;
  *(undefined1 *)(piStack_38 + 3) = 4;
  piStack_38[4] =
       CONCAT13(DAT_00476520._3_1_,
                CONCAT12(DAT_00476520._2_1_,CONCAT11(DAT_00476520._1_1_,(undefined1)DAT_00476520)));
  *(undefined1 *)(piStack_38 + 5) = 7;
  piStack_38[6] = DAT_0047651c;
  *(undefined1 *)(piStack_38 + 7) = 0xe;
  piStack_38[8] = DAT_0047651c;
  *(undefined1 *)(piStack_38 + 9) = 0x17;
  piStack_38[10] = 4;
  *(undefined1 *)(piStack_38 + 0xb) = 0x11;
  piStack_38[0xc] = (int)DAT_00476524._1_1_;
  *(undefined1 *)(piStack_38 + 0xd) = 0x12;
  piStack_38[0xe] = (int)DAT_00476524._1_1_;
  *(undefined1 *)(piStack_38 + 0xf) = 0x15;
  piStack_38[0x10] = (int)DAT_00476524._2_1_;
  *(undefined1 *)(piStack_38 + 0x11) = 8;
  piStack_38[0x12] = (int)DAT_00476524._3_1_;
  *(undefined1 *)(piStack_38 + 0x13) = 0x1a;
  piStack_38[0x14] = DAT_00476528;
  *(undefined1 *)(piStack_38 + 0x15) = 0x1d;
  piStack_38[0x16] = DAT_0047652c;
  *(undefined1 *)(piStack_38 + 0x17) = 2;
  piStack_38[0x18] = DAT_00476530;
  *(undefined1 *)(piStack_38 + 0x19) = 0x1c;
  piStack_38[0x1a] = DAT_00476540;
  *(undefined1 *)(piStack_38 + 0x1b) = 0x22;
  piStack_38[0x1c] = DAT_00476544;
  *(undefined1 *)(piStack_38 + 0x1d) = 0x1b;
  piStack_38[0x1e] = 0;
  *(undefined1 *)(piStack_38 + 0x1f) = 7;
  *(undefined1 *)((int)piStack_38 + 0x7d) = 8;
  *(undefined2 *)((int)piStack_38 + 0x7e) = 3;
  *(undefined1 *)(piStack_38 + 0x20) = 4;
  cVar1 = DAT_00476548;
  if (DAT_00476540 == 0) {
    cVar1 = '\0';
  }
  piStack_38[0x21] = (int)cVar1;
  *(undefined1 *)(piStack_38 + 0x22) = 5;
  piStack_38[0x23] = DAT_00476549;
  *(undefined1 *)(piStack_38 + 0x24) = 6;
  piStack_38[0x25] = DAT_0047654d;
  *(undefined1 *)(piStack_38 + 0x26) = 0xb;
  *(undefined1 *)((int)piStack_38 + 0x99) = 0;
  *(undefined2 *)((int)piStack_38 + 0x9a) = 0;
  plStack_7c = plStack_34;
  uVar7 = (**(code **)((int)*plStack_34 + 0x14))();
  if ((undefined8 *)uVar7 != (undefined8 *)0x0) {
    pbVar4 = extraout_ECX_01;
    plVar2 = FUN_0041c32c((undefined8 *)uVar7,(int)((ulonglong)uVar7 >> 0x20),uVar5);
                    /* WARNING: Subroutine does not return */
    fatal_exit(plVar2,extraout_EDX_01,uVar5,pbVar4);
  }
  uVar5 = 0x30;
  memset_(&plStack_7c,0);
  pcStack_6c = (char *)0x9c;
  piStack_70 = (int *)0x0;
  plStack_7c = (longlong *)0x30;
  uVar7 = (**(code **)(*piStack_38 + 0x18))(piStack_38,&plStack_7c);
  if ((undefined8 *)uVar7 != (undefined8 *)0x0) {
    pbVar4 = extraout_ECX_02;
    plVar2 = FUN_0041c32c((undefined8 *)uVar7,(int)((ulonglong)uVar7 >> 0x20),uVar5);
                    /* WARNING: Subroutine does not return */
    fatal_exit(plVar2,extraout_EDX_02,uVar5,pbVar4);
  }
  uVar7 = (**(code **)(*DAT_004764fc + 0x4c))(DAT_004764fc);
  uVar6 = DAT_004764b4;
  if ((undefined8 *)uVar7 != (undefined8 *)0x0) {
    pbVar4 = extraout_ECX_03;
    plVar2 = FUN_0041c32c((undefined8 *)uVar7,(int)((ulonglong)uVar7 >> 0x20),uVar5);
                    /* WARNING: Subroutine does not return */
    fatal_exit(plVar2,extraout_EDX_03,uVar5,pbVar4);
  }
  uVar7 = (**(code **)(*DAT_004764fc + 0x20))(DAT_004764fc,uStack_44,DAT_004764b4,1);
  if ((undefined8 *)uVar7 != (undefined8 *)0x0) {
    pbVar4 = extraout_ECX_04;
    plVar2 = FUN_0041c32c((undefined8 *)uVar7,(int)((ulonglong)uVar7 >> 0x20),uVar6);
                    /* WARNING: Subroutine does not return */
    fatal_exit(plVar2,extraout_EDX_04,uVar6,pbVar4);
  }
  uVar7 = (**(code **)(*DAT_004764fc + 0x50))(DAT_004764fc);
  if ((undefined8 *)uVar7 == (undefined8 *)0x0) {
    (**(code **)(*piStack_58 + 8))(piStack_58);
    return (undefined8 *)0x1;
  }
  pbVar4 = extraout_ECX_05;
  plVar2 = FUN_0041c32c((undefined8 *)uVar7,(int)((ulonglong)uVar7 >> 0x20),uVar6);
                    /* WARNING: Subroutine does not return */
  fatal_exit(plVar2,extraout_EDX_05,uVar6,pbVar4);
}


