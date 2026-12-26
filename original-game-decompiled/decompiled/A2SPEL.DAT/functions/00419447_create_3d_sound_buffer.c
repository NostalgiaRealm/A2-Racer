
/* ==== create_3d_sound_buffer @ 00419447 ==== 
 * signature: undefined4 __fastcall create_3d_sound_buffer(undefined4 param_1, undefined4 param_2)
 * body: 00419447-004194fa;004194fe-00419528;0041952c-00419536
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004194fb-004194fd 00419529-0041952b
 */

undefined4 __fastcall create_3d_sound_buffer(int param_1,undefined4 param_2)

{
  undefined4 *in_EAX;
  int iVar1;
  longlong *plVar2;
  undefined4 uVar3;
  byte *extraout_ECX;
  byte *extraout_ECX_00;
  byte *pbVar4;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  uint uVar5;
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
  uVar5 = 0x14;
  local_30 = 0x14;
  local_2c = uVar3;
  iVar1 = (**(code **)(*DAT_0047645c + 0xc))(DAT_0047645c,&local_30);
  if (iVar1 != 0) {
    pbVar4 = extraout_ECX;
    plVar2 = (longlong *)ds_error_string();
                    /* WARNING: Subroutine does not return */
    fatal_exit(plVar2,extraout_EDX,uVar5,pbVar4);
  }
  iVar1 = (*(code *)**(undefined4 **)*in_EAX)((undefined4 *)*in_EAX,&DAT_00459f20,param_2);
  if (iVar1 != 0) {
    pbVar4 = extraout_ECX_00;
    plVar2 = (longlong *)ds_error_string();
                    /* WARNING: Subroutine does not return */
    fatal_exit(plVar2,extraout_EDX_00,uVar5,pbVar4);
  }
  return 0;
}


