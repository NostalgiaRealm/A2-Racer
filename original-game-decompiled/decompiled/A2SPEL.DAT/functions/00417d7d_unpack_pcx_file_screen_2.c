
/* ==== unpack_pcx_file_screen_2 @ 00417d7d ==== 
 * signature: undefined __watcall unpack_pcx_file_screen_2(uint param_1, int param_2)
 * body: 00417d7d-00417dda;00417de3-00417eaf
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 00417ddb-00417de2
 */

/* WARNING: Removing unreachable block (ram,0x00417de7) */

void __watcall unpack_pcx_file_screen_2(uint param_1,int param_2)

{
  int iVar1;
  undefined8 *__return_storage_ptr__;
  byte *in_ECX;
  int iVar2;
  byte *pbVar3;
  int local_18;
  int local_14;
  
  pbVar3 = in_ECX;
  if ((int)DAT_004592e8 <= (int)in_ECX) {
    pbVar3 = DAT_004592e8;
  }
  iVar1 = DAT_00475f30;
  if (((param_1 != 0) && (iVar1 = DAT_00475f34, 1 < param_1)) &&
     (iVar1 = DAT_00475f38, param_1 != 2)) {
                    /* WARNING: Subroutine does not return */
    fatal_exit((longlong *)param_1,DAT_004592e8,param_1,in_ECX);
  }
  if (DAT_00476130 == 0) {
    __return_storage_ptr__ = (undefined8 *)get_surface_ptr_2(param_1,(uint)DAT_004592e8);
    for (iVar2 = 0; iVar2 < (int)pbVar3; iVar2 = iVar2 + 1) {
      read_pcx_line(__return_storage_ptr__,param_2);
      __return_storage_ptr__ = (undefined8 *)((int)__return_storage_ptr__ + iVar1);
    }
  }
  else if (DAT_00476130 < 2) {
    __return_storage_ptr__ = (undefined8 *)get_surface_ptr_2(param_1,(uint)DAT_004592e8);
    for (local_18 = 0; local_18 < (int)pbVar3; local_18 = local_18 + 1) {
      read_pcx_8_to_16_line(__return_storage_ptr__,param_2);
      __return_storage_ptr__ = (undefined8 *)((int)__return_storage_ptr__ + iVar1);
    }
  }
  else {
    if (DAT_00476130 != 2) {
      return;
    }
    __return_storage_ptr__ = (undefined8 *)get_surface_ptr_2(param_1,(uint)DAT_004592e8);
    for (local_14 = 0; local_14 < (int)pbVar3; local_14 = local_14 + 1) {
      read_pcx_8_to_24_line(__return_storage_ptr__,param_2);
      __return_storage_ptr__ = (undefined8 *)((int)__return_storage_ptr__ + iVar1);
    }
  }
  reset_surface_ptr(param_1,(uint)__return_storage_ptr__);
  return;
}


