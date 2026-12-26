
/* ==== file_read @ 00410f7f ==== 
 * signature: uint __watcall file_read(undefined4 param_1, int param_2)
 * body: 00410f7f-00410fdf;00410fe3-0041100e;00411012-00411023
 */

uint __watcall file_read(int *param_1,int param_2)

{
  byte *__return_storage_ptr__;
  uint uVar1;
  uint uVar2;
  longlong *plVar3;
  undefined8 *puVar4;
  byte *pbVar5;
  undefined4 extraout_EDX;
  int extraout_EDX_00;
  undefined4 extraout_EDX_01;
  undefined4 in_EBX;
  
  __return_storage_ptr__ = (byte *)fopen_(in_EBX,&DAT_00445f6e);
  if (__return_storage_ptr__ == (byte *)0x0) {
    uVar1 = 1000;
  }
  else {
    pbVar5 = __return_storage_ptr__;
    uVar1 = param_2;
    uVar2 = fread_(param_1,1);
    if ((__return_storage_ptr__[0xc] & 0x20) != 0) {
      __get_errno_ptr_();
      plVar3 = (longlong *)strerror_();
                    /* WARNING: Subroutine does not return */
      fatal_exit(plVar3,extraout_EDX,uVar1,pbVar5);
    }
    puVar4 = fclose_((undefined8 *)__return_storage_ptr__,uVar2,uVar1);
    if (puVar4 != (undefined8 *)0x0) {
      __get_errno_ptr_();
      plVar3 = (longlong *)strerror_();
                    /* WARNING: Subroutine does not return */
      fatal_exit(plVar3,extraout_EDX_01,uVar1,pbVar5);
    }
    uVar1 = (uint)(extraout_EDX_00 != param_2);
  }
  return uVar1;
}


