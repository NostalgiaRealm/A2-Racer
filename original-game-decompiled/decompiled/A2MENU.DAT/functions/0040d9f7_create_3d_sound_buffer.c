
/* ==== create_3d_sound_buffer @ 0040d9f7 ==== 
 * signature: undefined4 __fastcall create_3d_sound_buffer(undefined4 param_1, undefined4 param_2)
 * body: 0040d9f7-0040daaa;0040daae-0040dad8;0040dadc-0040dae6
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 0040daab-0040daad 0040dad9-0040dadb
 */

undefined4 __fastcall create_3d_sound_buffer(int param_1,undefined4 param_2)

{
  undefined4 *in_EAX;
  int iVar1;
  byte *pbVar2;
  undefined4 uVar3;
  int in_stack_00000008;
  int in_stack_0000000c;
  undefined4 local_30;
  undefined4 local_2c;
  undefined2 local_1c;
  short local_1a;
  int local_18;
  int local_14;
  undefined2 local_10;
  
  memset_(&local_1c,0);
  local_1c = 1;
  local_1a = (in_stack_0000000c != 0) + 1;
  local_10 = (undefined2)in_stack_00000008;
  local_14 = in_stack_00000008 * param_1;
  uVar3 = 0xb8;
  local_18 = param_1;
  memset_(&local_30,0);
  local_30 = 0x14;
  local_2c = uVar3;
  iVar1 = (**(code **)(*DAT_0043817c + 0xc))(DAT_0043817c,&local_30);
  if (iVar1 != 0) {
    pbVar2 = (byte *)ds_error_string();
                    /* WARNING: Subroutine does not return */
    fatal_exit(pbVar2);
  }
  iVar1 = (*(code *)**(undefined4 **)*in_EAX)((undefined4 *)*in_EAX,&DAT_00436710,param_2);
  if (iVar1 != 0) {
    pbVar2 = (byte *)ds_error_string();
                    /* WARNING: Subroutine does not return */
    fatal_exit(pbVar2);
  }
  return 0;
}


