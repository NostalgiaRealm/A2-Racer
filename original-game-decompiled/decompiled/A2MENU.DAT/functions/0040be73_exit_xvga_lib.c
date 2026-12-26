
/* ==== exit_xvga_lib @ 0040be73 ==== 
 * signature: undefined __watcall exit_xvga_lib(undefined4 param_1, undefined4 param_2)
 * body: 0040be73-0040bea5;0040bec2-0040beca;0040bf4e-0040bf52
 */

void __watcall exit_xvga_lib(undefined4 param_1,undefined4 param_2)

{
  longlong *plVar1;
  undefined4 uVar2;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  undefined4 extraout_EDX_02;
  byte *in_EBX;
  
  plVar1 = (longlong *)exit_help(param_1,param_2);
  plVar1 = disable_all_mem_images(plVar1,extraout_EDX,(uint)in_EBX);
  if (DAT_0043815c == 0) {
    plVar1 = xvga_kill_timers(plVar1,extraout_EDX_00,(uint)in_EBX);
                    /* WARNING: Subroutine does not return */
    debugmsg(plVar1,extraout_EDX_02,in_EBX);
  }
  uVar2 = xvga_exit_input();
  if (DAT_00438160 != 0) {
                    /* WARNING: Subroutine does not return */
    debugmsg(uVar2,extraout_EDX_01,in_EBX);
  }
  if ((DAT_00438164 != 0) && (DAT_00435b74 == 0)) {
                    /* WARNING: Subroutine does not return */
    debugmsg(uVar2,extraout_EDX_01,in_EBX);
  }
  if (DAT_00438168 != 0) {
                    /* WARNING: Subroutine does not return */
    debugmsg(uVar2,extraout_EDX_01,in_EBX);
  }
                    /* WARNING: Subroutine does not return */
  debugmsg(uVar2,extraout_EDX_01,in_EBX);
}


