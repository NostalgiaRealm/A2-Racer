
/* ==== duplicate_sound_buffer @ 0040dae7 ==== 
 * signature: undefined8 __watcall duplicate_sound_buffer(undefined8 * __return_storage_ptr__)
 * body: 0040dae7-0040db1f
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 0040db20-0040db27
 */

undefined8 * __watcall duplicate_sound_buffer(undefined8 *__return_storage_ptr__)

{
  int iVar1;
  byte *pbVar2;
  int *piVar3;
  undefined1 auStack_10 [16];
  
  piVar3 = DAT_0043817c;
  iVar1 = (**(code **)(*DAT_0043817c + 0x14))(DAT_0043817c,__return_storage_ptr__,auStack_10);
  if (iVar1 != 0) {
    pbVar2 = (byte *)ds_error_string();
                    /* WARNING: Subroutine does not return */
    fatal_exit(pbVar2);
  }
  return (undefined8 *)piVar3;
}


