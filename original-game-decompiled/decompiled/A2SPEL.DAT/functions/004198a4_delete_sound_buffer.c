
/* ==== delete_sound_buffer @ 004198a4 ==== 
 * signature: undefined8 __watcall delete_sound_buffer(undefined8 * __return_storage_ptr__)
 * body: 004198a4-00419926;0041992a-00419960
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 00419927-00419929
 */

undefined8 * __watcall delete_sound_buffer(undefined8 *__return_storage_ptr__)

{
  int *piVar1;
  byte *pbVar2;
  longlong *__return_storage_ptr___00;
  byte *extraout_ECX;
  int iVar3;
  undefined4 extraout_EDX;
  byte *pbVar4;
  int iVar5;
  
  pbVar4 = (byte *)(uint)(__return_storage_ptr__ == (undefined8 *)0x0);
  iVar3 = 0;
  for (pbVar2 = (byte *)0x0; iVar5 = (int)pbVar4 * 0x40, (int)pbVar2 < DAT_00476478;
      pbVar2 = pbVar2 + 1) {
    if (((pbVar2 != pbVar4) && (pbVar2 != (byte *)__return_storage_ptr__)) &&
       (*(int *)(DAT_00476474 + 0x38 + iVar3) < *(int *)(DAT_00476474 + 0x38 + iVar5))) {
      pbVar4 = pbVar2;
    }
    iVar3 = iVar3 + 0x40;
  }
  debugmsg(pbVar2,iVar3,pbVar4);
  piVar1 = *(int **)(iVar5 + 0x28 + DAT_00476474);
  iVar3 = (**(code **)(*piVar1 + 0x48))(piVar1);
  if (iVar3 != 0) {
    pbVar2 = extraout_ECX;
    __return_storage_ptr___00 = (longlong *)ds_error_string();
                    /* WARNING: Subroutine does not return */
    fatal_exit(__return_storage_ptr___00,extraout_EDX,(uint)pbVar4,pbVar2);
  }
  iVar3 = (int)pbVar4 * 0x40;
  piVar1 = *(int **)(iVar3 + 0x28 + DAT_00476474);
  (**(code **)(*piVar1 + 8))(piVar1);
  *(undefined4 *)(iVar3 + 0x30 + DAT_00476474) = 0;
  *(undefined4 *)(iVar3 + 0x38 + DAT_00476474) = 0;
  return (undefined8 *)pbVar4;
}


