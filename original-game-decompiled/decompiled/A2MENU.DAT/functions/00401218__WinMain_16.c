
/* ==== _WinMain@16 @ 00401218 ==== 
 * signature: undefined __watcall _WinMain@16(void)
 * body: 00401218-0040124c
 */

void __watcall _WinMain_16(void)

{
  undefined4 uVar1;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  byte *in_EBX;
  
  uVar1 = strupr_();
  main_init_settings(uVar1,extraout_EDX);
  uVar1 = set_debugmsg_state(0,(uint)(DAT_00437010 != 0));
                    /* WARNING: Subroutine does not return */
  debugmsg(uVar1,extraout_EDX_00,in_EBX);
}


