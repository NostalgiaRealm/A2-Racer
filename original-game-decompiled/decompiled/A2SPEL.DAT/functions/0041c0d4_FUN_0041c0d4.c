
/* ==== FUN_0041c0d4 @ 0041c0d4 ==== 
 * signature: longlong __watcall FUN_0041c0d4(longlong * __return_storage_ptr__)
 * body: 0041c0d4-0041c10a;0041c10e-0041c13d;0041c141-0041c204;0041c208-0041c211
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 0041c10b-0041c10d 0041c13e-0041c140 0041c205-0041c207
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

longlong * __watcall FUN_0041c0d4(longlong *__return_storage_ptr__)

{
  longlong *plVar1;
  byte *extraout_ECX;
  byte *extraout_ECX_00;
  byte *extraout_ECX_01;
  byte *pbVar2;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  uint in_EBX;
  int *piVar3;
  int **ppiVar4;
  undefined8 uVar5;
  int *piStack_60;
  longlong *plStack_5c;
  int *piStack_58;
  undefined4 *puStack_54;
  uint uStack_50;
  float fStack_4c;
  float fStack_48;
  float fStack_44;
  float fStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  uint uStack_34;
  undefined4 uStack_30;
  
  uStack_50 = 0;
  puStack_54 = &DAT_004764b4;
  piStack_58 = DAT_004764f8;
  plStack_5c = (longlong *)0x41c0ed;
  uVar5 = (**(code **)(*DAT_004764f8 + 0x1c))();
  piVar3 = DAT_004764b4;
  if ((undefined8 *)uVar5 != (undefined8 *)0x0) {
    plStack_5c = (longlong *)0x41c0f6;
    pbVar2 = extraout_ECX;
    plStack_5c = FUN_0041c32c((undefined8 *)uVar5,(int)((ulonglong)uVar5 >> 0x20),in_EBX);
    piStack_60 = (int *)0xef;
                    /* WARNING: Subroutine does not return */
    fatal_exit(plStack_5c,extraout_EDX,in_EBX,pbVar2);
  }
  plStack_5c = (longlong *)DAT_004764b4;
  piStack_60 = DAT_004764fc;
  ppiVar4 = &piStack_60;
  uVar5 = (**(code **)(*DAT_004764fc + 0x24))();
  if ((undefined8 *)uVar5 != (undefined8 *)0x0) {
    pbVar2 = extraout_ECX_00;
    plVar1 = FUN_0041c32c((undefined8 *)uVar5,(int)((ulonglong)uVar5 >> 0x20),piVar3);
                    /* WARNING: Subroutine does not return */
    fatal_exit(plVar1,extraout_EDX_00,(uint)piVar3,pbVar2);
  }
  memset_(&piStack_60,0);
  plStack_5c = (longlong *)DAT_004764d0;
  piStack_58 = (int *)DAT_004764d4;
  puStack_54 = (undefined4 *)DAT_004764d8;
  uStack_50 = DAT_004764dc;
  fStack_4c = (float)DAT_004764dc;
  fStack_44 = (float)DAT_004764d8 / ((float)DAT_004764dc * _DAT_0044b776);
  uStack_30 = 0;
  uStack_34 = DAT_004764dc;
  fStack_40 = (float)DAT_004764dc / ((float)DAT_004764dc * _DAT_0044b776);
  piStack_60 = (int *)0x2c;
  uStack_3c = 0xbf800000;
  uStack_38 = 0x3f800000;
  fStack_48 = fStack_4c;
  uVar5 = (**(code **)(*DAT_004764b4 + 0x14))(DAT_004764b4,&piStack_60);
  if ((undefined8 *)uVar5 != (undefined8 *)0x0) {
    pbVar2 = extraout_ECX_01;
    plVar1 = FUN_0041c32c((undefined8 *)uVar5,(int)((ulonglong)uVar5 >> 0x20),&piStack_60);
                    /* WARNING: Subroutine does not return */
    fatal_exit(plVar1,extraout_EDX_01,(uint)ppiVar4,pbVar2);
  }
  return (longlong *)0x0;
}


