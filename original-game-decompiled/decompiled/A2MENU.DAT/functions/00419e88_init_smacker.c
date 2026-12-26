
/* ==== init_smacker @ 00419e88 ==== 
 * signature: longlong __watcall init_smacker(longlong * __return_storage_ptr__, undefined4 param_1, uint param_2)
 * body: 00419e88-00419ed3;00419ed7-00419f25
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 00419ed4-00419ed6
 */

longlong * __watcall init_smacker(longlong *__return_storage_ptr__,undefined4 param_1,uint param_2)

{
  char cVar1;
  byte *pbVar2;
  int iVar3;
  
  if (DAT_004427d0 == 0) {
    if (__return_storage_ptr__ == (longlong *)0x0) {
      pbVar2 = (byte *)_SmackSoundUseDirectSound_4(0,param_1);
      cVar1 = (char)pbVar2;
    }
    else {
      pbVar2 = (byte *)_SmackSoundUseDirectSound_4(__return_storage_ptr__,param_1);
      cVar1 = (char)pbVar2;
    }
    if (cVar1 == '\0') {
                    /* WARNING: Subroutine does not return */
      fatal_exit(pbVar2);
    }
    clear_smacker_keys();
    set_smacker_key(1,0x1b);
    set_smacker_key(1,0xd);
    set_smacker_key(1,0x20);
    iVar3 = 1;
    set_smacker_key(1,1);
    DAT_004427d0 = iVar3;
  }
  return (longlong *)0x0;
}


