
/* ==== set_surface_color_key @ 0041920d ==== 
 * signature: undefined __watcall set_surface_color_key(undefined4 param_1, int param_2)
 * body: 0041920d-00419252
 */

void __watcall set_surface_color_key(int *param_1,int param_2)

{
  byte *pbVar1;
  undefined8 uVar2;
  uint local_10;
  uint local_c;
  
  local_10 = get_color_format(param_1,param_2);
  local_c = local_10;
  uVar2 = (**(code **)(*param_1 + 0x74))(param_1,8,&local_10);
  if ((undefined8 *)uVar2 != (undefined8 *)0x0) {
    pbVar1 = (byte *)dd_error_string((undefined8 *)uVar2,(int)((ulonglong)uVar2 >> 0x20),param_1);
                    /* WARNING: Subroutine does not return */
    fatal_exit(pbVar1);
  }
  return;
}


