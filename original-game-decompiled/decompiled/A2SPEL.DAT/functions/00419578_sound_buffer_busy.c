
/* ==== sound_buffer_busy @ 00419578 ==== 
 * signature: undefined8 __watcall sound_buffer_busy(undefined8 * __return_storage_ptr__, undefined4 param_1, uint param_2)
 * body: 00419578-004195b5;004195b9-004195f5;004195f9-0041960e
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004195b6-004195b8 004195f6-004195f8
 */

undefined8 * __watcall
sound_buffer_busy(undefined8 *__return_storage_ptr__,undefined4 param_1,uint param_2)

{
  int iVar1;
  longlong *__return_storage_ptr___00;
  byte *in_ECX;
  byte *extraout_ECX;
  byte *pbVar2;
  undefined4 extraout_EDX;
  int *piVar3;
  undefined1 auStack_14 [4];
  
  if (DAT_00476490 != 0) {
    if (((int)__return_storage_ptr__ < 0) || (DAT_00476478 < (int)__return_storage_ptr__)) {
                    /* WARNING: Subroutine does not return */
      fatal_exit(__return_storage_ptr__,param_1,(uint)__return_storage_ptr__,in_ECX);
    }
    iVar1 = DAT_00476474 + (int)__return_storage_ptr__ * 0x40;
    if (*(int *)(iVar1 + 0x30) != 0) {
      piVar3 = *(int **)(iVar1 + 0x28);
      iVar1 = (**(code **)(*piVar3 + 0x24))(piVar3,auStack_14);
      if (iVar1 != 0) {
        pbVar2 = extraout_ECX;
        __return_storage_ptr___00 = (longlong *)ds_error_string();
                    /* WARNING: Subroutine does not return */
        fatal_exit(__return_storage_ptr___00,extraout_EDX,(uint)__return_storage_ptr__,pbVar2);
      }
      if (((uint)piVar3 & 1) == 1) {
        return (undefined8 *)0x1;
      }
    }
  }
  return (undefined8 *)0x0;
}


