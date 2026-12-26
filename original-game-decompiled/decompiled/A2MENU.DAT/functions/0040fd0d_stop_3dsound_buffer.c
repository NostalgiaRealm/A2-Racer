
/* ==== stop_3dsound_buffer @ 0040fd0d ==== 
 * signature: undefined8 __watcall stop_3dsound_buffer(undefined8 * __return_storage_ptr__, undefined4 param_1, undefined4 param_2)
 * body: 0040fd0d-0040fe05
 */

undefined8 * __watcall
stop_3dsound_buffer(undefined8 *__return_storage_ptr__,undefined4 param_1,undefined4 param_2)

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
    iVar1 = (int)__return_storage_ptr__ * 0x40 + DAT_00438194;
    if (*(int *)(iVar1 + 0x30) != 0) {
      piVar3 = *(int **)(iVar1 + 0x28);
      iVar1 = (**(code **)(*piVar3 + 0x24))(piVar3,auStack_14);
      if (iVar1 != 0) {
        pbVar2 = (byte *)ds_error_string();
                    /* WARNING: Subroutine does not return */
        fatal_exit(pbVar2);
      }
      if (((uint)piVar3 & 1) == 1) {
        piVar3 = *(int **)(DAT_00438194 + 0x28 + (int)__return_storage_ptr__ * 0x40);
        iVar1 = (**(code **)(*piVar3 + 0x48))(piVar3);
        if (iVar1 == 0) {
          iVar1 = (int)__return_storage_ptr__ * 0x40;
          piVar3 = *(int **)(iVar1 + 0x2c + DAT_00438194);
          (**(code **)(*piVar3 + 8))(piVar3);
          piVar3 = *(int **)(iVar1 + 0x28 + DAT_00438194);
          (**(code **)(*piVar3 + 8))(piVar3);
          *(undefined4 *)(iVar1 + 0x30 + DAT_00438194) = 0;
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


