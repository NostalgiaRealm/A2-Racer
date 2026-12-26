
/* ==== unpack_pcx_file_surface @ 00417eb0 ==== 
 * signature: undefined __watcall unpack_pcx_file_surface(int param_1, int param_2)
 * body: 00417eb0-00417f8a
 */

/* WARNING: Removing unreachable block (ram,0x00417f86) */

void __watcall unpack_pcx_file_surface(int param_1,int param_2)

{
  undefined8 *__return_storage_ptr__;
  int iVar1;
  int in_ECX;
  int local_1c;
  int local_18;
  int local_14;
  int local_10;
  
  if (DAT_00476130 == 0) {
    iVar1 = get_surface_ptr_4(param_1,&local_1c);
    for (local_10 = 0; local_10 < in_ECX; local_10 = local_10 + 1) {
      read_pcx_line(iVar1,param_2);
      iVar1 = iVar1 + local_1c;
    }
  }
  else if (DAT_00476130 < 2) {
    __return_storage_ptr__ = (undefined8 *)get_surface_ptr_4(param_1,&local_1c);
    for (local_14 = 0; local_14 < in_ECX; local_14 = local_14 + 1) {
      read_pcx_8_to_16_line(__return_storage_ptr__,param_2);
      __return_storage_ptr__ = (undefined8 *)((int)__return_storage_ptr__ + local_1c);
    }
  }
  else {
    if (DAT_00476130 != 2) {
      return;
    }
    iVar1 = get_surface_ptr_4(param_1,&local_1c);
    for (local_18 = 0; local_18 < in_ECX; local_18 = local_18 + 1) {
      read_pcx_8_to_24_line(iVar1,param_2);
      iVar1 = iVar1 + local_1c;
    }
  }
  reset_surface_ptr_2();
  return;
}


