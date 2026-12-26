
/* ==== execute_ds3d_settings @ 0040fa5c ==== 
 * signature: undefined __watcall execute_ds3d_settings(undefined4 param_1, undefined4 param_2)
 * body: 0040fa5c-0040fa95
 */

void __watcall execute_ds3d_settings(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  byte *pbVar2;
  
  if (DAT_004381b0 != 0) {
    iVar1 = (**(code **)(*DAT_00438184 + 0x44))(DAT_00438184,param_2);
    if (iVar1 != 0) {
      pbVar2 = (byte *)ds_error_string();
                    /* WARNING: Subroutine does not return */
      fatal_exit(pbVar2);
    }
  }
  return;
}


