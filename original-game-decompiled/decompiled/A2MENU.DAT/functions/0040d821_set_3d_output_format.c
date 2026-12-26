
/* ==== set_3d_output_format @ 0040d821 ==== 
 * signature: undefined4 __watcall set_3d_output_format(undefined4 param_1, undefined4 param_2)
 * body: 0040d821-0040d936
 */

undefined4 __watcall set_3d_output_format(int param_1,undefined4 param_2)

{
  int iVar1;
  char *pcVar2;
  int in_ECX;
  undefined4 uVar3;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  int in_EBX;
  byte *pbVar4;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_20;
  undefined2 local_1c;
  short local_1a;
  int local_18;
  int local_14;
  undefined2 local_10;
  undefined2 local_e;
  undefined4 local_c;
  
  local_c = param_2;
  memset_(&local_1c,0);
  local_1c = 1;
  local_10 = (undefined2)in_EBX;
  local_14 = in_EBX * param_1;
  local_1a = (in_ECX != 0) + 1;
  uVar3 = 0;
  local_e = (undefined2)local_c;
  local_18 = param_1;
  memset_(&local_30,0);
  pbVar4 = (byte *)0x11;
  local_30 = 0x14;
  local_2c = 0x11;
  local_28 = uVar3;
  local_20 = uVar3;
  iVar1 = (**(code **)(*DAT_0043817c + 0xc))(DAT_0043817c,&local_30,&DAT_00438180,uVar3);
  if (iVar1 == 0) {
    iVar1 = (**(code **)(*DAT_00438180 + 0x38))(DAT_00438180,&local_2c);
    if (iVar1 == 0) {
      iVar1 = (**(code **)(*DAT_00438180 + 0x30))(DAT_00438180,0,0,1);
      if (iVar1 != 0) {
        pbVar4 = (byte *)ds_error_string();
                    /* WARNING: Subroutine does not return */
        fatal_exit(pbVar4);
      }
      return 0;
    }
    pcVar2 = ds_error_string();
    uVar3 = extraout_EDX_00;
  }
  else {
    pcVar2 = ds_error_string();
    uVar3 = extraout_EDX;
  }
                    /* WARNING: Subroutine does not return */
  debugmsg(pcVar2,uVar3,pbVar4);
}


