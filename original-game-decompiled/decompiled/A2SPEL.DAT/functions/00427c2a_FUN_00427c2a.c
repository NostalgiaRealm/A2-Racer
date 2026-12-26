
/* ==== FUN_00427c2a @ 00427c2a ==== 
 * signature: undefined __watcall FUN_00427c2a(undefined4 param_1, undefined4 param_2, undefined4 param_3, int param_4, int param_5, int param_6)
 * body: 00427c2a-00427c50;00427c54-00427c74;00427c78-00427ca5;00427ca9-00427e14;00427e18-00427e4c;00427e50-00427e57
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 00427c51-00427c53 00427c75-00427c77 00427ca6-00427ca8 00427e15-00427e17 00427e4d-00427e4f
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __watcall
FUN_00427c2a(longlong *param_1,undefined4 param_2,uint param_3,int param_4,int param_5,int param_6)

{
  float fVar1;
  float fVar2;
  float fVar3;
  longlong *plVar4;
  byte *extraout_ECX;
  byte *extraout_ECX_00;
  byte *pbVar5;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  uint uVar6;
  uint uVar7;
  undefined8 uVar8;
  undefined4 in_stack_0000000c;
  int in_stack_00000010;
  int in_stack_00000014;
  int in_stack_00000018;
  float afStack_54 [16];
  
  if (DAT_004770d8 == 0) {
                    /* WARNING: Subroutine does not return */
    fatal_exit(param_1,param_1,param_3,(byte *)param_4);
  }
  if (((int)param_1 < 0) || (DAT_004770d4 < (int)param_1)) {
                    /* WARNING: Subroutine does not return */
    fatal_exit(param_1,param_1,param_3,(byte *)param_4);
  }
  if (*(int *)(DAT_004770e0 + 0x58 + (int)param_1 * 0x5c) == 0) {
                    /* WARNING: Subroutine does not return */
    fatal_exit((longlong *)((int)param_1 * 0x17),param_1,DAT_004770e0,(byte *)param_4);
  }
  fVar3 = (float)_DAT_0045032d;
  fVar2 = (float)_DAT_00450335;
  fVar1 = (float)_DAT_0045033d;
  *(int *)(DAT_004770e0 + (int)param_1 * 0x5c) = param_5;
  *(int *)(DAT_004770e0 + 4 + (int)param_1 * 0x5c) = param_6;
  *(undefined4 *)(DAT_004770e0 + 8 + (int)param_1 * 0x5c) = in_stack_0000000c;
  *(float *)(DAT_004770e0 + 0x18 + (int)param_1 * 0x5c) =
       (float)in_stack_00000010 * fVar3 * fVar2 * fVar1;
  *(float *)(DAT_004770e0 + 0x1c + (int)param_1 * 0x5c) =
       (float)in_stack_00000014 * (float)_DAT_0045032d * (float)_DAT_00450335 * (float)_DAT_0045033d
  ;
  *(float *)(DAT_004770e0 + 0x20 + (int)param_1 * 0x5c) =
       (float)in_stack_00000018 * (float)_DAT_0045032d * (float)_DAT_00450335 * (float)_DAT_0045033d
  ;
  memset_(&DAT_00477054,0);
  _DAT_00477090 = 0x3f800000;
  _DAT_0047707c = 0x3f800000;
  _DAT_00477068 = 0x3f800000;
  DAT_00477054 = 0x3f800000;
  FUN_00423553(&DAT_00477054,afStack_54);
  FUN_0042369d(&DAT_00477054,afStack_54);
  FUN_004235fb(&DAT_00477054,afStack_54);
  uVar6 = 0x40;
  memset_(&DAT_00477094,0);
  _DAT_004770d0 = 0x3f800000;
  _DAT_004770bc = 0x3f800000;
  _DAT_004770c4 = param_5;
  _DAT_004770a8 = 0x3f800000;
  _DAT_004770c8 = param_6;
  _DAT_004770cc = in_stack_0000000c;
  _DAT_00477094 = 0x3f800000;
  uVar8 = (**(code **)(*DAT_004764fc + 0x40))(DAT_004764fc,DAT_004764c8,&DAT_00477054);
  uVar7 = DAT_004764cc;
  if ((undefined8 *)uVar8 != (undefined8 *)0x0) {
    pbVar5 = extraout_ECX;
    plVar4 = FUN_0041c32c((undefined8 *)uVar8,(int)((ulonglong)uVar8 >> 0x20),uVar6);
                    /* WARNING: Subroutine does not return */
    fatal_exit(plVar4,extraout_EDX,uVar6,pbVar5);
  }
  uVar8 = (**(code **)(*DAT_004764fc + 0x40))(DAT_004764fc,DAT_004764cc,&DAT_00477094);
  if ((undefined8 *)uVar8 != (undefined8 *)0x0) {
    pbVar5 = extraout_ECX_00;
    plVar4 = FUN_0041c32c((undefined8 *)uVar8,(int)((ulonglong)uVar8 >> 0x20),uVar7);
                    /* WARNING: Subroutine does not return */
    fatal_exit(plVar4,extraout_EDX_00,uVar7,pbVar5);
  }
  FUN_00427698();
  return;
}


