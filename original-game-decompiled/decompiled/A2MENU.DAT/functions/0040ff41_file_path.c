
/* ==== file_path @ 0040ff41 ==== 
 * signature: undefined __watcall file_path(void)
 * body: 0040ff41-0040ff90
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 0040ff91-0040ffca 0040ffd0-0040ffe2
 */

void __watcall file_path(void)

{
  undefined8 uVar1;
  undefined1 auStack_310 [512];
  byte local_110 [256];
  byte local_10 [4];
  
  _splitpath_(auStack_310,local_10);
  uVar1 = _makepath_((int)auStack_310,&DAT_0042cb60,local_110);
                    /* WARNING: Subroutine does not return */
  debugmsg((int)uVar1,(int)((ulonglong)uVar1 >> 0x20),
           (byte *)(s_program_installation_check_faile_0042cb3c + 0x23));
}


