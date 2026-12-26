
/* ==== stop_sound_buffer @ 0040dbbf ==== 
 * signature: undefined8 __watcall stop_sound_buffer(undefined8 * __return_storage_ptr__, undefined4 param_1, undefined4 param_2)
 * body: 0040dbbf-0040dbff;0040dc03-0040dc3f;0040dc43-0040dc7f;0040dc83-0040dcb7;0040dcbb-0040dcc7
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 0040dc00-0040dc02 0040dc40-0040dc42 0040dc80-0040dc82 0040dcb8-0040dcba 0040dc00-0040dc02 0040dc40-0040dc42 0040dc80-0040dc82 0040dcb8-0040dcba
 */

undefined8 * __watcall
stop_sound_buffer(undefined8 *__return_storage_ptr__,undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  byte *pbVar2;
  int *piVar3;
  undefined1 auStack_14 [4];
  
  if (DAT_004381b0 != 0) {
    if (((int)__return_storage_ptr__ < 0) || (DAT_00438198 < (int)__return_storage_ptr__)) {
                    /* WARNING: Subroutine does not return */
      fatal_exit((byte *)__return_storage_ptr__);
    }
    iVar1 = DAT_00438194 + (int)__return_storage_ptr__ * 0x40;
    if (*(int *)(iVar1 + 0x30) != 0) {
      piVar3 = *(int **)(iVar1 + 0x28);
      iVar1 = (**(code **)(*piVar3 + 0x24))(piVar3,auStack_14);
      if (iVar1 != 0) {
        pbVar2 = (byte *)ds_error_string();
                    /* WARNING: Subroutine does not return */
        fatal_exit(pbVar2);
      }
      if (((uint)piVar3 & 1) == 1) {
        piVar3 = *(int **)((int)__return_storage_ptr__ * 0x40 + 0x28 + DAT_00438194);
        iVar1 = (**(code **)(*piVar3 + 0x48))(piVar3);
        if (iVar1 != 0) {
          pbVar2 = (byte *)ds_error_string();
                    /* WARNING: Subroutine does not return */
          fatal_exit(pbVar2);
        }
        piVar3 = *(int **)(DAT_00438194 + 0x28 + (int)__return_storage_ptr__ * 0x40);
        iVar1 = (**(code **)(*piVar3 + 0x34))(piVar3,0);
        if (iVar1 == 0) {
          return (undefined8 *)0x1;
        }
        pbVar2 = (byte *)ds_error_string();
                    /* WARNING: Subroutine does not return */
        fatal_exit(pbVar2);
      }
    }
  }
  return (undefined8 *)0x0;
}


