
/* ==== FUN_0041d571 @ 0041d571 ==== 
 * signature: longlong __watcall FUN_0041d571(longlong * __return_storage_ptr__)
 * body: 0041d571-0041d5b2;0041d5b6-0041d612;0041d618-0041d649
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 0041d5b3-0041d5b5 0041d613-0041d617 0041d64a-0041d653
 */

longlong * __watcall FUN_0041d571(longlong *__return_storage_ptr__)

{
  longlong *plVar1;
  int iVar2;
  byte *extraout_ECX;
  byte *extraout_ECX_00;
  byte *extraout_ECX_01;
  byte *pbVar3;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  undefined4 extraout_EDX_02;
  uint in_EBX;
  uint uVar4;
  int iVar5;
  undefined8 uVar6;
  
  plVar1 = (longlong *)FUN_00424003();
  if (DAT_0047651c == 1) {
    FUN_0041c97f(plVar1,extraout_EDX,in_EBX);
  }
  uVar6 = (**(code **)(*DAT_004764fc + 0x4c))(DAT_004764fc);
  if ((undefined8 *)uVar6 != (undefined8 *)0x0) {
    pbVar3 = extraout_ECX;
    plVar1 = FUN_0041c32c((undefined8 *)uVar6,(int)((ulonglong)uVar6 >> 0x20),in_EBX);
                    /* WARNING: Subroutine does not return */
    fatal_exit(plVar1,extraout_EDX_00,in_EBX,pbVar3);
  }
  uVar4 = 0;
  iVar5 = 0;
  do {
    if (DAT_00476778 <= (int)uVar4) {
      FUN_004203ac();
      uVar6 = (**(code **)(*DAT_004764fc + 0x50))(DAT_004764fc);
      if ((undefined8 *)uVar6 != (undefined8 *)0x0) {
        pbVar3 = extraout_ECX_01;
        plVar1 = FUN_0041c32c((undefined8 *)uVar6,(int)((ulonglong)uVar6 >> 0x20),uVar4);
                    /* WARNING: Subroutine does not return */
        fatal_exit(plVar1,extraout_EDX_02,uVar4,pbVar3);
      }
      return (longlong *)0x0;
    }
    iVar2 = DAT_00476774 + iVar5;
    if ((*(char *)(iVar2 + 0x34) != '\0') && (*(char *)(iVar2 + 0x35) != '\0')) {
      uVar6 = (**(code **)(*DAT_004764fc + 0x20))
                        (DAT_004764fc,*(undefined4 *)(iVar2 + 0x30),DAT_004764b4,1);
      if ((undefined8 *)uVar6 != (undefined8 *)0x0) {
        pbVar3 = extraout_ECX_00;
        plVar1 = FUN_0041c32c((undefined8 *)uVar6,(int)((ulonglong)uVar6 >> 0x20),uVar4);
                    /* WARNING: Subroutine does not return */
        fatal_exit(plVar1,extraout_EDX_01,uVar4,pbVar3);
      }
    }
    iVar5 = iVar5 + 0x4b;
    uVar4 = uVar4 + 1;
  } while( true );
}


