
/* ==== FUN_0042745e @ 0042745e ==== 
 * signature: undefined __watcall FUN_0042745e(float param_1, float param_2, float param_3, float param_4, float param_5, float param_6)
 * body: 0042745e-00427481;00427485-004274a2;004274a6-004274d0;004274d4-00427659;0042765d-00427691;00427695-00427697
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 00427482-00427484 004274a3-004274a5 004274d1-004274d3 0042765a-0042765c 00427692-00427694
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __watcall
FUN_0042745e(float param_1,float param_2,float param_3,float param_4,float param_5,float param_6)

{
  float fVar1;
  int iVar2;
  longlong *plVar3;
  byte *extraout_ECX;
  byte *extraout_ECX_00;
  byte *pbVar4;
  float *extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  uint uVar5;
  undefined8 uVar6;
  float in_stack_0000000c;
  float in_stack_00000010;
  float in_stack_00000014;
  float in_stack_00000018;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  undefined1 local_24 [16];
  
  if (DAT_004770d8 == 0) {
                    /* WARNING: Subroutine does not return */
    fatal_exit((longlong *)param_1,param_1,(uint)param_3,(byte *)param_4);
  }
  if (((int)param_1 < 0) || (DAT_004770d4 < (int)param_1)) {
                    /* WARNING: Subroutine does not return */
    fatal_exit((longlong *)param_1,param_1,(uint)param_3,(byte *)param_4);
  }
  if (*(int *)(DAT_004770e0 + 0x58 + (int)param_1 * 0x5c) == 0) {
                    /* WARNING: Subroutine does not return */
    fatal_exit((longlong *)((int)param_1 * 0x17),param_1,DAT_004770e0,(byte *)param_4);
  }
  iVar2 = (int)param_1 * 0x5c;
  *(float *)(DAT_004770e0 + iVar2) = param_5;
  *(float *)(DAT_004770e0 + 4 + iVar2) = param_6;
  local_3c = in_stack_00000010 - param_5;
  *(float *)(iVar2 + DAT_004770e0 + 8) = in_stack_0000000c;
  local_30 = 0.0;
  local_38 = in_stack_00000014 - param_6;
  local_2c = 1.0;
  local_34 = in_stack_00000018 - in_stack_0000000c;
  local_28 = 0.0;
  FUN_00422d1c((undefined8 *)&local_3c,in_stack_0000000c,param_6);
  fVar1 = local_28 * local_34 + local_30 * local_3c + local_2c * local_38;
  local_30 = local_30 - local_3c * fVar1;
  local_2c = local_2c - local_38 * fVar1;
  local_28 = local_28 - fVar1 * local_34;
  FUN_00422d1c((undefined8 *)&local_30,&local_30,&local_3c);
  FUN_00422d96(local_24,extraout_EDX);
  memset_(&DAT_00477054,0);
  _DAT_00477090 = 0x3f800000;
  _DAT_0047707c = 0x3f800000;
  _DAT_00477068 = 0x3f800000;
  DAT_00477054 = 0x3f800000;
  FUN_0042322e(&DAT_00477054,&local_3c);
  memset_(&DAT_00477094,0);
  uVar5 = DAT_004764c8;
  _DAT_004770d0 = 0x3f800000;
  _DAT_004770bc = 0x3f800000;
  _DAT_004770c4 = param_5;
  _DAT_004770a8 = 0x3f800000;
  _DAT_004770c8 = param_6;
  _DAT_004770cc = in_stack_0000000c;
  _DAT_00477094 = 0x3f800000;
  uVar6 = (**(code **)(*DAT_004764fc + 0x40))(DAT_004764fc,DAT_004764c8,&DAT_00477054);
  if ((undefined8 *)uVar6 != (undefined8 *)0x0) {
    pbVar4 = extraout_ECX;
    plVar3 = FUN_0041c32c((undefined8 *)uVar6,(int)((ulonglong)uVar6 >> 0x20),uVar5);
                    /* WARNING: Subroutine does not return */
    fatal_exit(plVar3,extraout_EDX_00,uVar5,pbVar4);
  }
  uVar6 = (**(code **)(*DAT_004764fc + 0x40))(DAT_004764fc,DAT_004764cc,&DAT_00477094);
  if ((undefined8 *)uVar6 != (undefined8 *)0x0) {
    pbVar4 = extraout_ECX_00;
    plVar3 = FUN_0041c32c((undefined8 *)uVar6,(int)((ulonglong)uVar6 >> 0x20),uVar5);
                    /* WARNING: Subroutine does not return */
    fatal_exit(plVar3,extraout_EDX_01,uVar5,pbVar4);
  }
  return;
}


