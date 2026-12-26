
/* ==== get_sound_buffer_freq @ 0040e692 ==== 
 * signature: undefined8 __watcall get_sound_buffer_freq(undefined8 * __return_storage_ptr__, undefined4 param_1, undefined4 param_2)
 * body: 0040e692-0040e6c7;0040e6cb-0040e708
 */

undefined8 * __watcall
get_sound_buffer_freq(undefined8 *__return_storage_ptr__,undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  byte *pbVar2;
  int *piVar3;
  undefined1 auStack_10 [4];
  undefined4 uStack_c;
  undefined4 uStack_4;
  
  if (DAT_004381b0 != 0) {
    uStack_c = param_1;
    uStack_4 = param_2;
    if (((int)__return_storage_ptr__ < 0) || (DAT_00438198 < (int)__return_storage_ptr__)) {
                    /* WARNING: Subroutine does not return */
      fatal_exit((byte *)__return_storage_ptr__);
    }
    iVar1 = (int)__return_storage_ptr__ * 0x40 + DAT_00438194;
    if (*(int *)(iVar1 + 0x30) != 0) {
      piVar3 = *(int **)(iVar1 + 0x28);
      iVar1 = (**(code **)(*piVar3 + 0x20))(piVar3,auStack_10);
      if (iVar1 == 0) {
        return (undefined8 *)piVar3;
      }
      pbVar2 = (byte *)ds_error_string();
                    /* WARNING: Subroutine does not return */
      fatal_exit(pbVar2);
    }
  }
  return (undefined8 *)0x0;
}


