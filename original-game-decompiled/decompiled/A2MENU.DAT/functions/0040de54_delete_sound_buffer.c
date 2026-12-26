
/* ==== delete_sound_buffer @ 0040de54 ==== 
 * signature: undefined __watcall delete_sound_buffer(void)
 * body: 0040de54-0040dea6
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 0040dea7-0040ded6 0040deda-0040df10
 */

void __watcall delete_sound_buffer(void)

{
  byte *in_EAX;
  byte *pbVar1;
  int iVar2;
  byte *pbVar3;
  
  pbVar3 = (byte *)(uint)(in_EAX == (byte *)0x0);
  iVar2 = 0;
  for (pbVar1 = (byte *)0x0; (int)pbVar1 < DAT_00438198; pbVar1 = pbVar1 + 1) {
    if (((pbVar1 != pbVar3) && (pbVar1 != in_EAX)) &&
       (*(int *)(DAT_00438194 + 0x38 + iVar2) < *(int *)(DAT_00438194 + 0x38 + (int)pbVar3 * 0x40)))
    {
      pbVar3 = pbVar1;
    }
    iVar2 = iVar2 + 0x40;
  }
                    /* WARNING: Subroutine does not return */
  debugmsg(pbVar1,iVar2,pbVar3);
}


