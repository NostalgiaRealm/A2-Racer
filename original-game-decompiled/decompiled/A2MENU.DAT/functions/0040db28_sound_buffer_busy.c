
/* ==== sound_buffer_busy @ 0040db28 ==== 
 * signature: undefined8 __watcall sound_buffer_busy(undefined8 * __return_storage_ptr__, undefined4 param_1, undefined4 param_2)
 * body: 0040db28-0040db65;0040db69-0040dba5;0040dba9-0040dbbe
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 0040db66-0040db68 0040dba6-0040dba8 0040db66-0040db68 0040dba6-0040dba8
 */

undefined8 * __watcall
sound_buffer_busy(undefined8 *__return_storage_ptr__,undefined4 param_1,undefined4 param_2)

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
        return (undefined8 *)0x1;
      }
    }
  }
  return (undefined8 *)0x0;
}


