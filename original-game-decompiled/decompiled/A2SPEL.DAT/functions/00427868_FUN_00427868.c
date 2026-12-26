
/* ==== FUN_00427868 @ 00427868 ==== 
 * signature: undefined __watcall FUN_00427868(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 * param_4, undefined4 param_5, undefined4 param_6)
 * body: 00427868-00427a1f
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __watcall
FUN_00427868(longlong *param_1,undefined4 param_2,uint param_3,undefined4 *param_4,
            undefined4 param_5,undefined4 param_6)

{
  int iVar1;
  longlong *plVar2;
  byte *extraout_ECX;
  byte *extraout_ECX_00;
  byte *pbVar3;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  uint uVar4;
  uint uVar5;
  undefined8 uVar6;
  undefined4 in_stack_0000000c;
  undefined4 *in_stack_00000010;
  
  if (DAT_004770d8 == 0) {
                    /* WARNING: Subroutine does not return */
    fatal_exit(param_1,param_1,param_3,(byte *)param_4);
  }
  if (((int)param_1 < 0) || (DAT_004770d4 < (int)param_1)) {
                    /* WARNING: Subroutine does not return */
    fatal_exit(param_1,param_1,param_3,(byte *)param_4);
  }
  if (*(int *)((int)param_1 * 0x5c + 0x58U + (int)DAT_004770e0) == 0) {
                    /* WARNING: Subroutine does not return */
    fatal_exit(DAT_004770e0,param_1,(int)param_1 * 0x5c,(byte *)param_4);
  }
  iVar1 = (int)param_1 * 0x5c;
  *(undefined4 *)((int)DAT_004770e0 + iVar1) = param_5;
  *(undefined4 *)((int)DAT_004770e0 + iVar1 + 4) = param_6;
  *(undefined4 *)((int)DAT_004770e0 + iVar1 + 8) = in_stack_0000000c;
  memset_(&DAT_00477054,0);
  _DAT_00477090 = 0x3f800000;
  _DAT_0047707c = 0x3f800000;
  _DAT_00477068 = 0x3f800000;
  DAT_00477054 = 0x3f800000;
  FUN_0042322e(&DAT_00477054,in_stack_00000010);
  uVar4 = 0x40;
  memset_(&DAT_00477094,0);
  _DAT_004770d0 = 0x3f800000;
  _DAT_004770bc = 0x3f800000;
  _DAT_004770c4 = param_5;
  _DAT_004770a8 = 0x3f800000;
  _DAT_004770c8 = param_6;
  _DAT_004770cc = in_stack_0000000c;
  _DAT_00477094 = 0x3f800000;
  uVar6 = (**(code **)(*DAT_004764fc + 0x40))(DAT_004764fc,DAT_004764c8,&DAT_00477054);
  uVar5 = DAT_004764cc;
  if ((undefined8 *)uVar6 != (undefined8 *)0x0) {
    pbVar3 = extraout_ECX;
    plVar2 = FUN_0041c32c((undefined8 *)uVar6,(int)((ulonglong)uVar6 >> 0x20),uVar4);
                    /* WARNING: Subroutine does not return */
    fatal_exit(plVar2,extraout_EDX,uVar4,pbVar3);
  }
  uVar6 = (**(code **)(*DAT_004764fc + 0x40))(DAT_004764fc,DAT_004764cc,&DAT_00477094);
  if ((undefined8 *)uVar6 != (undefined8 *)0x0) {
    pbVar3 = extraout_ECX_00;
    plVar2 = FUN_0041c32c((undefined8 *)uVar6,(int)((ulonglong)uVar6 >> 0x20),uVar5);
                    /* WARNING: Subroutine does not return */
    fatal_exit(plVar2,extraout_EDX_00,uVar5,pbVar3);
  }
  return;
}


