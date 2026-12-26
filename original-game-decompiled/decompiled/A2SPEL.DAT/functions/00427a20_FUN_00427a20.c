
/* ==== FUN_00427a20 @ 00427a20 ==== 
 * signature: undefined __watcall FUN_00427a20(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, undefined4 param_6)
 * body: 00427a20-00427c29
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __watcall
FUN_00427a20(longlong *param_1,undefined4 param_2,uint param_3,byte *param_4,undefined4 param_5,
            undefined4 param_6)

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
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined8 uVar8;
  undefined4 in_stack_0000000c;
  undefined4 in_stack_00000010;
  undefined4 in_stack_00000014;
  undefined4 in_stack_00000018;
  undefined4 local_58 [16];
  
  if (DAT_004770d8 == 0) {
                    /* WARNING: Subroutine does not return */
    fatal_exit(param_1,param_1,param_3,param_4);
  }
  if (((int)param_1 < 0) || (DAT_004770d4 < (int)param_1)) {
                    /* WARNING: Subroutine does not return */
    fatal_exit(param_1,param_1,param_3,param_4);
  }
  if (*(int *)(DAT_004770e0 + 0x58 + (int)param_1 * 0x5c) == 0) {
                    /* WARNING: Subroutine does not return */
    fatal_exit((longlong *)((int)param_1 * 0x17),param_1,DAT_004770e0,param_4);
  }
  iVar1 = (int)param_1 * 0x5c;
  *(undefined4 *)(DAT_004770e0 + iVar1) = param_5;
  *(undefined4 *)(DAT_004770e0 + 4 + iVar1) = param_6;
  *(undefined4 *)(DAT_004770e0 + 8 + iVar1) = in_stack_0000000c;
  *(undefined4 *)(DAT_004770e0 + 0x18 + iVar1) = in_stack_00000010;
  *(undefined4 *)(DAT_004770e0 + 0x1c + iVar1) = in_stack_00000014;
  *(undefined4 *)(iVar1 + DAT_004770e0 + 0x20) = in_stack_00000018;
  puVar6 = (undefined4 *)0x0;
  puVar7 = &DAT_00477054;
  for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar7 = *puVar6;
    puVar6 = puVar6 + 1;
    puVar7 = puVar7 + 1;
  }
  for (iVar1 = 0; iVar1 != 0; iVar1 = iVar1 + -1) {
    *(undefined1 *)puVar7 = *(undefined1 *)puVar6;
    puVar6 = (undefined4 *)((int)puVar6 + 1);
    puVar7 = (undefined4 *)((int)puVar7 + 1);
  }
  _DAT_00477090 = 0x3f800000;
  _DAT_0047707c = 0x3f800000;
  _DAT_00477068 = 0x3f800000;
  DAT_00477054 = 0x3f800000;
  FUN_004234fb(0,local_58);
  FUN_00423650(&DAT_00477054,local_58);
  FUN_004235ae(&DAT_00477054,local_58);
  uVar4 = 0x40;
  memset_(&DAT_00477094,0);
  _DAT_004770d0 = 0x3f800000;
  _DAT_004770bc = 0x3f800000;
  _DAT_004770c4 = param_5;
  _DAT_004770a8 = 0x3f800000;
  _DAT_004770c8 = param_6;
  _DAT_004770cc = in_stack_0000000c;
  _DAT_00477094 = 0x3f800000;
  uVar8 = (**(code **)(*DAT_004764fc + 0x40))(DAT_004764fc,DAT_004764c8,&DAT_00477054);
  uVar5 = DAT_004764cc;
  if ((undefined8 *)uVar8 != (undefined8 *)0x0) {
    pbVar3 = extraout_ECX;
    plVar2 = FUN_0041c32c((undefined8 *)uVar8,(int)((ulonglong)uVar8 >> 0x20),uVar4);
                    /* WARNING: Subroutine does not return */
    fatal_exit(plVar2,extraout_EDX,uVar4,pbVar3);
  }
  uVar8 = (**(code **)(*DAT_004764fc + 0x40))(DAT_004764fc,DAT_004764cc,&DAT_00477094);
  if ((undefined8 *)uVar8 != (undefined8 *)0x0) {
    pbVar3 = extraout_ECX_00;
    plVar2 = FUN_0041c32c((undefined8 *)uVar8,(int)((ulonglong)uVar8 >> 0x20),uVar5);
                    /* WARNING: Subroutine does not return */
    fatal_exit(plVar2,extraout_EDX_00,uVar5,pbVar3);
  }
  return;
}


