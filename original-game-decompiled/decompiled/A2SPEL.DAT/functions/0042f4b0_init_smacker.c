
/* ==== init_smacker @ 0042f4b0 ==== 
 * signature: longlong __watcall init_smacker(longlong * __return_storage_ptr__, undefined4 param_1, uint param_2)
 * body: 0042f4b0-0042f4fb;0042f4ff-0042f54d
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 0042f4fc-0042f4fe
 */

longlong * __watcall init_smacker(longlong *__return_storage_ptr__,undefined4 param_1,uint param_2)

{
  byte *pbVar1;
  char cVar2;
  byte *extraout_ECX;
  byte *extraout_ECX_00;
  int iVar3;
  undefined8 uVar4;
  
  if (DAT_00480f40 == 0) {
    if (__return_storage_ptr__ == (longlong *)0x0) {
      uVar4 = _SmackSoundUseDirectSound_4(0,param_1);
      cVar2 = (char)uVar4;
      pbVar1 = extraout_ECX_00;
    }
    else {
      uVar4 = _SmackSoundUseDirectSound_4(__return_storage_ptr__,param_1);
      cVar2 = (char)uVar4;
      pbVar1 = extraout_ECX;
    }
    if (cVar2 == '\0') {
                    /* WARNING: Subroutine does not return */
      fatal_exit((longlong *)uVar4,(int)((ulonglong)uVar4 >> 0x20),param_2,pbVar1);
    }
    clear_smacker_keys();
    set_smacker_key((longlong *)0x1,0x1b,param_2);
    set_smacker_key((longlong *)0x1,0xd,param_2);
    set_smacker_key((longlong *)0x1,0x20,param_2);
    iVar3 = 1;
    set_smacker_key((longlong *)0x1,1,1);
    DAT_00480f40 = iVar3;
  }
  return (longlong *)0x0;
}


