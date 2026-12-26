
/* ==== reqv_open @ 0040a433 ==== 
 * signature: undefined __watcall reqv_open(undefined4 param_1, undefined4 param_2)
 * body: 0040a433-0040a456;0040a45a-0040a48c;0040a490-0040a51e
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 0040a457-0040a459 0040a48d-0040a48f 0040a457-0040a459 0040a48d-0040a48f
 */

void __watcall reqv_open(undefined8 *param_1,undefined4 param_2)

{
  byte *pbVar1;
  undefined4 uVar2;
  int iVar3;
  int extraout_ECX;
  int iVar4;
  undefined4 extraout_EDX;
  int extraout_EDX_00;
  undefined4 in_EBX;
  undefined4 uVar5;
  
  pbVar1 = (byte *)use_reqvraag_cfg_anims(param_1,param_2,in_EBX);
  if (pbVar1 != (byte *)0x0) {
                    /* WARNING: Subroutine does not return */
    fatal_exit(pbVar1);
  }
  iVar4 = *(int *)(*(int *)(DAT_00438490 + 0xbc) + 4);
  if ((-1 < iVar4) && (iVar4 <= DAT_00435e8c)) {
    hide_mouse();
    blt_scr_2_scr(0,1,DAT_00435b64,DAT_00435b68);
    iVar3 = 0x61;
    draw_grid();
    set_mem_image(iVar3,iVar4,2);
    uVar5 = 0x1efaff;
    iVar4 = extraout_ECX;
    xvga_select_font((longlong *)0x1,extraout_EDX,0x1efaff);
    uVar2 = xvga_set_font_colors(1,0);
    win_printwrapped(uVar2,extraout_EDX_00,uVar5,iVar4);
    show_mouse();
    activate_form();
    focus_control();
    return;
  }
                    /* WARNING: Subroutine does not return */
  fatal_exit((byte *)0x0);
}


