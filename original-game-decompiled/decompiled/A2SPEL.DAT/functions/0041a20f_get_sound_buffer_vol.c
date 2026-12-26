
/* ==== get_sound_buffer_vol @ 0041a20f ==== 
 * signature: undefined8 __watcall get_sound_buffer_vol(undefined8 * __return_storage_ptr__, undefined4 param_1, uint param_2)
 * body: 0041a20f-0041a247;0041a24b-0041a28c
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 0041a248-0041a24a
 */

undefined8 * __watcall
get_sound_buffer_vol(undefined8 *__return_storage_ptr__,undefined4 param_1,uint param_2)

{
  int iVar1;
  longlong *__return_storage_ptr___00;
  byte *in_ECX;
  byte *extraout_ECX;
  byte *pbVar2;
  undefined4 extraout_EDX;
  int *piVar3;
  undefined1 auStack_10 [4];
  undefined4 uStack_c;
  uint uStack_4;
  
  if (DAT_00476490 != 0) {
    uStack_c = param_1;
    uStack_4 = param_2;
    if (((int)__return_storage_ptr__ < 0) || (DAT_00476478 < (int)__return_storage_ptr__)) {
                    /* WARNING: Subroutine does not return */
      fatal_exit(__return_storage_ptr__,param_1,(uint)__return_storage_ptr__,in_ECX);
    }
    iVar1 = (int)__return_storage_ptr__ * 0x40 + DAT_00476474;
    if (*(int *)(iVar1 + 0x30) != 0) {
      piVar3 = *(int **)(iVar1 + 0x28);
      iVar1 = (**(code **)(*piVar3 + 0x18))(piVar3,auStack_10);
      if (iVar1 == 0) {
        return (undefined8 *)piVar3;
      }
      pbVar2 = extraout_ECX;
      __return_storage_ptr___00 = (longlong *)ds_error_string();
                    /* WARNING: Subroutine does not return */
      fatal_exit(__return_storage_ptr___00,extraout_EDX,(uint)__return_storage_ptr__,pbVar2);
    }
  }
  return (undefined8 *)0x0;
}


