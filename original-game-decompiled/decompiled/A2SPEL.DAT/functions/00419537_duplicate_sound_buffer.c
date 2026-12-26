
/* ==== duplicate_sound_buffer @ 00419537 ==== 
 * signature: undefined8 __watcall duplicate_sound_buffer(undefined8 * __return_storage_ptr__)
 * body: 00419537-0041956f
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 00419570-00419577
 */

undefined8 * __watcall duplicate_sound_buffer(undefined8 *__return_storage_ptr__)

{
  int iVar1;
  longlong *__return_storage_ptr___00;
  byte *extraout_ECX;
  byte *pbVar2;
  undefined4 extraout_EDX;
  uint uVar3;
  uint *puVar4;
  undefined1 auStack_10 [16];
  
  uVar3 = *DAT_0047645c;
  puVar4 = DAT_0047645c;
  iVar1 = (**(code **)(uVar3 + 0x14))(DAT_0047645c,__return_storage_ptr__,auStack_10);
  if (iVar1 != 0) {
    pbVar2 = extraout_ECX;
    __return_storage_ptr___00 = (longlong *)ds_error_string();
                    /* WARNING: Subroutine does not return */
    fatal_exit(__return_storage_ptr___00,extraout_EDX,uVar3,pbVar2);
  }
  return (undefined8 *)puVar4;
}


