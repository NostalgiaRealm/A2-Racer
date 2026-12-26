
/* ==== create_sound_buffer @ 00419387 ==== 
 * signature: undefined4 __fastcall create_sound_buffer(undefined4 param_1, int param_2, int param_3)
 * body: 00419387-00419437;0041943b-00419446
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 00419438-0041943a
 */

undefined4 __fastcall create_sound_buffer(int param_1,int param_2,int param_3)

{
  int iVar1;
  longlong *__return_storage_ptr__;
  byte *extraout_ECX;
  byte *pbVar2;
  undefined4 extraout_EDX;
  uint uVar3;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 *local_24;
  undefined4 local_20;
  int local_1c;
  int local_18;
  undefined2 local_14;
  undefined1 local_10 [4];
  
  memset_(&local_20,0);
  local_14 = (undefined2)param_1;
  local_18 = param_1 * param_2;
  local_20 = CONCAT22((param_3 != 0) + 1,1);
  local_1c = param_2;
  memset_(&local_34,0);
  uVar3 = 0x14;
  local_24 = &local_20;
  local_34 = 0x14;
  local_30 = 0xe0;
  iVar1 = (**(code **)(*DAT_0047645c + 0xc))(DAT_0047645c,&local_34,local_10,0);
  if (iVar1 != 0) {
    pbVar2 = extraout_ECX;
    __return_storage_ptr__ = (longlong *)ds_error_string();
                    /* WARNING: Subroutine does not return */
    fatal_exit(__return_storage_ptr__,extraout_EDX,uVar3,pbVar2);
  }
  return local_20;
}


