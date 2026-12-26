
/* ==== exit_lib_surfaces @ 0040d007 ==== 
 * signature: undefined __watcall exit_lib_surfaces(undefined4 param_1, undefined4 param_2)
 * body: 0040d007-0040d096
 */

void __watcall exit_lib_surfaces(undefined4 param_1,undefined4 param_2)

{
  byte *in_EBX;
  
  if (DAT_00438168 != 0) {
                    /* WARNING: Subroutine does not return */
    debugmsg(param_1,param_2,in_EBX);
  }
  if ((DAT_00438164 != 0) && (DAT_00435b74 == 0)) {
                    /* WARNING: Subroutine does not return */
    debugmsg(param_1,param_2,in_EBX);
  }
  if (DAT_00438160 != 0) {
                    /* WARNING: Subroutine does not return */
    debugmsg(param_1,param_2,in_EBX);
  }
  exit_xvga_palette(param_1,param_2);
  return;
}


