
/* ==== init_mem_images @ 00411f5e ==== 
 * signature: undefined4 __watcall init_mem_images(undefined4 param_1)
 * body: 00411f5e-00411fb9;004122d8-004122e0
 */

undefined4 __watcall init_mem_images(byte *param_1)

{
  int iVar1;
  undefined4 extraout_EDX;
  undefined1 local_22 [14];
  
  iVar1 = fopen_(param_1,&DAT_0042de34);
  if (iVar1 == 0) {
    return 1000;
  }
  rewind_(iVar1);
  fread_((int *)(local_22 + 2),1);
  DAT_00435e8c = ((int)local_22._0_4_ >> 0x10) + 1;
                    /* WARNING: Subroutine does not return */
  debugmsg(DAT_00435e8c,extraout_EDX,param_1);
}


