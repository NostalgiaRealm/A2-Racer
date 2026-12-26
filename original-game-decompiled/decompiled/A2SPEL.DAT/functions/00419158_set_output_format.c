
/* ==== set_output_format @ 00419158 ==== 
 * signature: undefined4 __watcall set_output_format(undefined4 param_1, undefined4 param_2)
 * body: 00419158-00419265;00419269-00419270
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 00419266-00419268
 */

undefined4 __watcall set_output_format(int param_1,undefined4 param_2)

{
  int iVar1;
  char *pcVar2;
  longlong *__return_storage_ptr__;
  int in_ECX;
  undefined4 uVar3;
  byte *extraout_ECX;
  byte *pbVar4;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  int in_EBX;
  byte *pbVar5;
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
  pbVar5 = (byte *)0x1;
  local_30 = 0x14;
  local_2c = 1;
  local_28 = uVar3;
  local_20 = uVar3;
  iVar1 = (**(code **)(*DAT_0047645c + 0xc))(DAT_0047645c,&local_30,&DAT_00476460,uVar3);
  if (iVar1 == 0) {
    iVar1 = (**(code **)(*DAT_00476460 + 0x38))(DAT_00476460,&local_2c);
    if (iVar1 == 0) {
      iVar1 = (**(code **)(*DAT_00476460 + 0x30))(DAT_00476460,0,0,1);
      if (iVar1 == 0) {
        return 0;
      }
      pbVar4 = extraout_ECX;
      __return_storage_ptr__ = (longlong *)ds_error_string();
                    /* WARNING: Subroutine does not return */
      fatal_exit(__return_storage_ptr__,extraout_EDX_01,(uint)pbVar5,pbVar4);
    }
    pcVar2 = ds_error_string();
    uVar3 = extraout_EDX_00;
  }
  else {
    pcVar2 = ds_error_string();
    uVar3 = extraout_EDX;
  }
  debugmsg(pcVar2,uVar3,pbVar5);
  return 0x2afa;
}


