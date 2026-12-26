
/* ==== xvga_init_input @ 00418664 ==== 
 * signature: undefined4 __watcall xvga_init_input(undefined4 param_1, uint param_2)
 * body: 00418664-00418791
 */

undefined4 __watcall xvga_init_input(undefined4 param_1,uint param_2)

{
  int iVar1;
  undefined8 *__return_storage_ptr__;
  byte *pbVar2;
  undefined4 extraout_EDX;
  undefined8 uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  
  uVar6 = 0;
  puVar5 = &DAT_004425b8;
  uVar4 = 0x300;
  __return_storage_ptr__ = (undefined8 *)FUN_00424672();
  if (__return_storage_ptr__ != (undefined8 *)0x0) {
    pbVar2 = (byte *)dd_error_string(__return_storage_ptr__,extraout_EDX,param_2);
                    /* WARNING: Subroutine does not return */
    fatal_exit(pbVar2);
  }
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    fatal_exit((byte *)0x0);
  }
  if ((param_2 & 2) != 0) {
    iVar1 = *DAT_004425b8;
    uVar3 = (**(code **)(iVar1 + 0xc))
                      (DAT_004425b8,&DAT_00436730,&DAT_004425bc,0,param_1,uVar4,puVar5,uVar6);
    if ((undefined8 *)uVar3 != (undefined8 *)0x0) {
      pbVar2 = (byte *)dd_error_string((undefined8 *)uVar3,(int)((ulonglong)uVar3 >> 0x20),iVar1);
                    /* WARNING: Subroutine does not return */
      fatal_exit(pbVar2);
    }
    iVar1 = *DAT_004425bc;
    uVar3 = (**(code **)(iVar1 + 0x2c))(DAT_004425bc,_c_dfDIKeyboard);
    if ((undefined8 *)uVar3 != (undefined8 *)0x0) {
      pbVar2 = (byte *)dd_error_string((undefined8 *)uVar3,(int)((ulonglong)uVar3 >> 0x20),iVar1);
                    /* WARNING: Subroutine does not return */
      fatal_exit(pbVar2);
    }
    iVar1 = *DAT_004425bc;
    uVar3 = (**(code **)(iVar1 + 0x34))(DAT_004425bc,DAT_00438154,6);
    if ((undefined8 *)uVar3 != (undefined8 *)0x0) {
      pbVar2 = (byte *)dd_error_string((undefined8 *)uVar3,(int)((ulonglong)uVar3 >> 0x20),iVar1);
                    /* WARNING: Subroutine does not return */
      fatal_exit(pbVar2);
    }
    iVar1 = *DAT_004425bc;
    uVar3 = (**(code **)(iVar1 + 0x1c))(DAT_004425bc);
    if ((undefined8 *)uVar3 != (undefined8 *)0x0) {
      pbVar2 = (byte *)dd_error_string((undefined8 *)uVar3,(int)((ulonglong)uVar3 >> 0x20),iVar1);
                    /* WARNING: Subroutine does not return */
      fatal_exit(pbVar2);
    }
    DAT_004425c8 = 1;
  }
  DAT_004425c4 = 1;
  return 0;
}


