
/* ==== set_surface_color_key @ 004170e1 ==== 
 * signature: undefined __watcall set_surface_color_key(undefined4 param_1, int param_2)
 * body: 004170e1-0041711d;00417121-00417126
 */

void __watcall set_surface_color_key(int *param_1,int param_2)

{
  longlong *__return_storage_ptr__;
  byte *extraout_ECX;
  byte *pbVar1;
  undefined4 extraout_EDX;
  undefined8 uVar2;
  uint local_10;
  uint local_c;
  
  local_10 = get_color_format(param_1,param_2);
  local_c = local_10;
  uVar2 = (**(code **)(*param_1 + 0x74))(param_1,8,&local_10);
  if ((undefined8 *)uVar2 != (undefined8 *)0x0) {
    pbVar1 = extraout_ECX;
    __return_storage_ptr__ =
         dd_error_string((undefined8 *)uVar2,(int)((ulonglong)uVar2 >> 0x20),param_1);
                    /* WARNING: Subroutine does not return */
    fatal_exit(__return_storage_ptr__,extraout_EDX,(uint)param_1,pbVar1);
  }
  return;
}


