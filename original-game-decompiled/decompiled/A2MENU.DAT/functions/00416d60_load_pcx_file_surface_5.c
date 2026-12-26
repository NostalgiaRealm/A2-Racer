
/* ==== load_pcx_file_surface_5 @ 00416d60 ==== 
 * signature: undefined4 __watcall load_pcx_file_surface_5(undefined4 param_1)
 * body: 00416d60-00416f41
 */

undefined4 __watcall load_pcx_file_surface_5(undefined4 param_1)

{
  uint uVar1;
  undefined4 extraout_EDX;
  byte *pbVar2;
  int aiStack_c0 [43];
  int iStack_14;
  
  iStack_14 = xvga_src_fopen(param_1);
  if (iStack_14 == 0) {
    return 1000;
  }
  pbVar2 = (byte *)0x1;
  uVar1 = fread_(aiStack_c0,0x80);
                    /* WARNING: Subroutine does not return */
  debugmsg(uVar1,extraout_EDX,pbVar2);
}


