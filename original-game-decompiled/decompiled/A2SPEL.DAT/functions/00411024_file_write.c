
/* ==== file_write @ 00411024 ==== 
 * signature: undefined4 __watcall file_write(undefined4 param_1, int param_2)
 * body: 00411024-00411084;00411088-004110b3;004110b7-004110cb
 */

undefined4 __watcall file_write(int *param_1,int param_2)

{
  byte *__return_storage_ptr__;
  undefined4 uVar1;
  longlong *plVar2;
  undefined8 *puVar3;
  byte *pbVar4;
  undefined4 extraout_EDX;
  int extraout_EDX_00;
  undefined4 extraout_EDX_01;
  undefined4 in_EBX;
  uint uVar5;
  
  __return_storage_ptr__ = (byte *)fopen_(in_EBX,&DAT_00445fd0);
  if (__return_storage_ptr__ == (byte *)0x0) {
    uVar1 = 1000;
  }
  else {
    pbVar4 = __return_storage_ptr__;
    uVar5 = param_2;
    uVar1 = fwrite_(param_1,1);
    if ((__return_storage_ptr__[0xc] & 0x20) != 0) {
      __get_errno_ptr_();
      plVar2 = (longlong *)strerror_();
                    /* WARNING: Subroutine does not return */
      fatal_exit(plVar2,extraout_EDX,uVar5,pbVar4);
    }
    puVar3 = fclose_((undefined8 *)__return_storage_ptr__,uVar1,uVar5);
    if (puVar3 != (undefined8 *)0x0) {
      __get_errno_ptr_();
      plVar2 = (longlong *)strerror_();
                    /* WARNING: Subroutine does not return */
      fatal_exit(plVar2,extraout_EDX_01,uVar5,pbVar4);
    }
    if (extraout_EDX_00 == param_2) {
      uVar1 = 0;
    }
    else {
      uVar1 = 0x3e9;
    }
  }
  return uVar1;
}


