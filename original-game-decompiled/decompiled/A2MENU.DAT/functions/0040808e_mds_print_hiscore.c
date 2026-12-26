
/* ==== mds_print_hiscore @ 0040808e ==== 
 * signature: undefined mds_print_hiscore(void)
 * body: 0040808e-0040808e
 */

void __fastcall mds_print_hiscore(int param_1,int param_2)

{
  int in_EAX;
  undefined4 uVar1;
  undefined4 uVar2;
  undefined8 *puVar3;
  undefined4 extraout_EDX;
  uint unaff_EBX;
  
  if (param_1 == 0) {
    uVar1 = 0xafaff;
    uVar2 = 0xa0fff;
  }
  else {
    uVar1 = 0;
    uVar2 = 0;
  }
  xvga_select_font((longlong *)0x2,param_2,unaff_EBX);
  if (*(short *)(in_EAX + 0x26) != 0) {
    uVar1 = uVar2;
  }
  puVar3 = (undefined8 *)xvga_set_font_colors(2,uVar1);
  puVar3 = win_print_xy(puVar3,extraout_EDX,1,in_EAX,1,param_2 + 0x2c,(byte *)(unaff_EBX + 0x9b));
                    /* WARNING: Subroutine does not return */
  win_bprintf(puVar3,param_2 + 0x52);
}


