
/* ==== xvga_init_input @ 0042e008 ==== 
 * signature: undefined4 __watcall xvga_init_input(undefined4 param_1, uint param_2)
 * body: 0042e008-0042e135
 */

undefined4 __watcall xvga_init_input(undefined4 param_1,uint param_2)

{
  undefined8 *__return_storage_ptr__;
  longlong *plVar1;
  byte *in_ECX;
  byte *extraout_ECX;
  byte *extraout_ECX_00;
  byte *extraout_ECX_01;
  byte *extraout_ECX_02;
  byte *pbVar2;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  undefined4 extraout_EDX_02;
  undefined4 extraout_EDX_03;
  undefined4 extraout_EDX_04;
  uint uVar3;
  undefined8 uVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  
  uVar7 = 0;
  puVar6 = &DAT_00480d90;
  uVar5 = 0x300;
  __return_storage_ptr__ = (undefined8 *)FUN_004407d8();
  if (__return_storage_ptr__ != (undefined8 *)0x0) {
    plVar1 = dd_error_string(__return_storage_ptr__,extraout_EDX,param_2);
                    /* WARNING: Subroutine does not return */
    fatal_exit(plVar1,extraout_EDX_00,param_2,in_ECX);
  }
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    fatal_exit((longlong *)0x0,extraout_EDX,param_2,in_ECX);
  }
  if ((param_2 & 2) != 0) {
    uVar3 = *DAT_00480d90;
    uVar4 = (**(code **)(uVar3 + 0xc))
                      (DAT_00480d90,&DAT_00459f40,&DAT_00480d94,0,param_1,uVar5,puVar6,uVar7);
    if ((undefined8 *)uVar4 != (undefined8 *)0x0) {
      pbVar2 = extraout_ECX;
      plVar1 = dd_error_string((undefined8 *)uVar4,(int)((ulonglong)uVar4 >> 0x20),uVar3);
                    /* WARNING: Subroutine does not return */
      fatal_exit(plVar1,extraout_EDX_01,uVar3,pbVar2);
    }
    uVar3 = *DAT_00480d94;
    uVar4 = (**(code **)(uVar3 + 0x2c))(DAT_00480d94,&DAT_00440460);
    if ((undefined8 *)uVar4 != (undefined8 *)0x0) {
      pbVar2 = extraout_ECX_00;
      plVar1 = dd_error_string((undefined8 *)uVar4,(int)((ulonglong)uVar4 >> 0x20),uVar3);
                    /* WARNING: Subroutine does not return */
      fatal_exit(plVar1,extraout_EDX_02,uVar3,pbVar2);
    }
    uVar3 = *DAT_00480d94;
    uVar4 = (**(code **)(uVar3 + 0x34))(DAT_00480d94,DAT_00475f48,6);
    if ((undefined8 *)uVar4 != (undefined8 *)0x0) {
      pbVar2 = extraout_ECX_01;
      plVar1 = dd_error_string((undefined8 *)uVar4,(int)((ulonglong)uVar4 >> 0x20),uVar3);
                    /* WARNING: Subroutine does not return */
      fatal_exit(plVar1,extraout_EDX_03,uVar3,pbVar2);
    }
    uVar3 = *DAT_00480d94;
    uVar4 = (**(code **)(uVar3 + 0x1c))(DAT_00480d94);
    if ((undefined8 *)uVar4 != (undefined8 *)0x0) {
      pbVar2 = extraout_ECX_02;
      plVar1 = dd_error_string((undefined8 *)uVar4,(int)((ulonglong)uVar4 >> 0x20),uVar3);
                    /* WARNING: Subroutine does not return */
      fatal_exit(plVar1,extraout_EDX_04,uVar3,pbVar2);
    }
    DAT_00480da0 = 1;
  }
  DAT_00480d9c = 1;
  return 0;
}


