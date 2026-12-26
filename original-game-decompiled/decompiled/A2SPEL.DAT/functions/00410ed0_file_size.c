
/* ==== file_size @ 00410ed0 ==== 
 * signature: undefined8 __watcall file_size(undefined8 * __return_storage_ptr__, undefined4 param_1, undefined4 param_2)
 * body: 00410ed0-00410f18;00410f1c-00410f47;00410f4b-00410f74;00410f78-00410f7e
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 00410f19-00410f1b 00410f48-00410f4a 00410f75-00410f77
 */

undefined8 * __watcall
file_size(undefined8 *__return_storage_ptr__,undefined4 param_1,undefined4 param_2)

{
  undefined8 *puVar1;
  int iVar2;
  longlong *plVar3;
  undefined8 *puVar4;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  undefined8 *extraout_EDX_02;
  undefined4 extraout_EDX_03;
  uint uVar5;
  
  puVar1 = (undefined8 *)fopen_(__return_storage_ptr__,&DAT_00445ed4);
  puVar4 = (undefined8 *)0x0;
  if (puVar1 != (undefined8 *)0x0) {
    uVar5 = 2;
    iVar2 = fseek_(puVar1,0);
    if (iVar2 != 0) {
      __get_errno_ptr_();
      plVar3 = (longlong *)strerror_();
                    /* WARNING: Subroutine does not return */
      fatal_exit(plVar3,extraout_EDX_00,uVar5,(byte *)__return_storage_ptr__);
    }
    puVar4 = ftell_(puVar1,extraout_EDX,uVar5);
    if ((int)puVar4 < 0) {
      __get_errno_ptr_();
      plVar3 = (longlong *)strerror_();
                    /* WARNING: Subroutine does not return */
      fatal_exit(plVar3,extraout_EDX_01,uVar5,(byte *)__return_storage_ptr__);
    }
    puVar1 = fclose_(puVar1,puVar4,uVar5);
    puVar4 = extraout_EDX_02;
    if (puVar1 != (undefined8 *)0x0) {
      __get_errno_ptr_();
      plVar3 = (longlong *)strerror_();
                    /* WARNING: Subroutine does not return */
      fatal_exit(plVar3,extraout_EDX_03,uVar5,(byte *)__return_storage_ptr__);
    }
  }
  return puVar4;
}


