
/* ==== FUN_004276a0 @ 004276a0 ==== 
 * signature: undefined __stdcall FUN_004276a0(undefined4 param_1, undefined4 param_2, undefined4 param_3, float * param_4, undefined4 param_5)
 * body: 004276a0-004276cf;004276d3-004276f3;004276f7-00427724;00427728-00427820;00427824-00427858;0042785c-00427867
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004276d0-004276d2 004276f4-004276f6 00427725-00427727 00427821-00427823 00427859-0042785b
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004276a0(undefined4 param_1,undefined4 param_2,undefined4 param_3,float *param_4,
                 byte *param_5)

{
  longlong *in_EAX;
  int iVar1;
  longlong *plVar2;
  byte *extraout_ECX;
  byte *extraout_ECX_00;
  byte *pbVar3;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  uint unaff_EBX;
  uint uVar4;
  undefined8 uVar5;
  undefined1 auStack_24 [12];
  
  if (DAT_004770d8 == 0) {
                    /* WARNING: Subroutine does not return */
    fatal_exit(in_EAX,in_EAX,unaff_EBX,param_5);
  }
  if (((int)in_EAX < 0) || (DAT_004770d4 < (int)in_EAX)) {
                    /* WARNING: Subroutine does not return */
    fatal_exit(in_EAX,in_EAX,unaff_EBX,param_5);
  }
  if (*(int *)(DAT_004770e0 + 0x58 + (int)in_EAX * 0x5c) == 0) {
                    /* WARNING: Subroutine does not return */
    fatal_exit((longlong *)((int)in_EAX * 0x17),in_EAX,DAT_004770e0,param_5);
  }
  iVar1 = (int)in_EAX * 0x5c;
  *(undefined4 *)(DAT_004770e0 + iVar1) = param_1;
  *(undefined4 *)(DAT_004770e0 + 4 + iVar1) = param_2;
  *(undefined4 *)(iVar1 + DAT_004770e0 + 8) = param_3;
  FUN_00422d96(auStack_24,param_4);
  memset_(&DAT_00477054,0);
  _DAT_00477090 = 0x3f800000;
  _DAT_0047707c = 0x3f800000;
  _DAT_00477068 = 0x3f800000;
  DAT_00477054 = 0x3f800000;
  FUN_0042322e(&DAT_00477054,param_4);
  uVar4 = 0x40;
  memset_(&DAT_00477094,0);
  _DAT_004770d0 = 0x3f800000;
  _DAT_004770bc = 0x3f800000;
  _DAT_004770c4 = param_1;
  _DAT_004770a8 = 0x3f800000;
  _DAT_004770c8 = param_2;
  _DAT_004770cc = param_3;
  _DAT_00477094 = 0x3f800000;
  uVar5 = (**(code **)(*DAT_004764fc + 0x40))(DAT_004764fc,DAT_004764c8,&DAT_00477054);
  if ((undefined8 *)uVar5 != (undefined8 *)0x0) {
    pbVar3 = extraout_ECX;
    plVar2 = FUN_0041c32c((undefined8 *)uVar5,(int)((ulonglong)uVar5 >> 0x20),uVar4);
                    /* WARNING: Subroutine does not return */
    fatal_exit(plVar2,extraout_EDX,uVar4,pbVar3);
  }
  uVar5 = (**(code **)(*DAT_004764fc + 0x40))(DAT_004764fc,DAT_004764cc,&DAT_00477094);
  if ((undefined8 *)uVar5 != (undefined8 *)0x0) {
    pbVar3 = extraout_ECX_00;
    plVar2 = FUN_0041c32c((undefined8 *)uVar5,(int)((ulonglong)uVar5 >> 0x20),uVar4);
                    /* WARNING: Subroutine does not return */
    fatal_exit(plVar2,extraout_EDX_00,uVar4,pbVar3);
  }
  return;
}


