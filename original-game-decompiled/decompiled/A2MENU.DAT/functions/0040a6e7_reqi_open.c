
/* ==== reqi_open @ 0040a6e7 ==== 
 * signature: undefined __watcall reqi_open(undefined4 param_1, undefined4 param_2)
 * body: 0040a6e7-0040a70a;0040a70e-0040a740;0040a744-0040a7fc
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 0040a70b-0040a70d 0040a741-0040a743
 */

void __watcall reqi_open(undefined8 *param_1,undefined4 param_2)

{
  byte *pbVar1;
  undefined4 uVar2;
  int iVar3;
  int extraout_ECX;
  int iVar4;
  undefined4 extraout_EDX;
  int extraout_EDX_00;
  undefined4 extraout_EDX_01;
  undefined4 in_EBX;
  uint uVar5;
  
  pbVar1 = (byte *)use_reqinput_cfg_anims(param_1,param_2,in_EBX);
  if (pbVar1 != (byte *)0x0) {
                    /* WARNING: Subroutine does not return */
    fatal_exit(pbVar1);
  }
  iVar4 = *(int *)(*(int *)(DAT_00438490 + 0x98) + 4);
  if ((-1 < iVar4) && (iVar4 <= DAT_00435e8c)) {
    hide_mouse();
    blt_scr_2_scr(0,1,DAT_00435b64,DAT_00435b68);
    iVar3 = 0x61;
    draw_grid();
    set_mem_image(iVar3,iVar4,2);
    iVar4 = extraout_ECX;
    xvga_select_font((longlong *)0x1,extraout_EDX,0x1efaff);
    uVar2 = xvga_set_font_colors(1,0);
    uVar5 = 0xf0fafa;
    win_printwrapped(uVar2,extraout_EDX_00,0xf0fafa,iVar4);
    xvga_select_font((longlong *)0x2,0,uVar5);
    xvga_set_font_colors(2,extraout_EDX_01);
    xvga_set_font_bkmode(2,2);
    show_mouse();
    activate_form();
    focus_control();
    return;
  }
                    /* WARNING: Subroutine does not return */
  fatal_exit((byte *)0x0);
}


