
/* ==== play_help @ 0041105f ==== 
 * signature: undefined __watcall play_help(undefined4 param_1, uint param_2)
 * body: 0041105f-004110c7;004110cb-00411106;0041110a-0041117b
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004110c8-004110ca 00411107-00411109 004110c8-004110ca 00411107-00411109
 */

void __watcall play_help(int *param_1,uint param_2)

{
  bool bVar1;
  HWND hWnd;
  int iVar2;
  byte *pbVar3;
  longlong *plVar4;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 uVar5;
  undefined4 extraout_EDX_01;
  undefined4 extraout_EDX_02;
  undefined8 *unaff_ESI;
  
  mouse_off();
  hWnd = GetFocus();
  SetFocus(DAT_00438154);
  bVar1 = false;
  blt_scr_2_scr(0,param_2,DAT_00435b64,DAT_00435b68);
  iVar2 = get_numberofcontrols_inform();
  uVar5 = extraout_EDX;
  if (iVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    fatal_exit((byte *)0x0);
  }
  do {
    if ((*param_1 == -1) || (bVar1)) {
      stop_sound_buffer(unaff_ESI,uVar5,param_1);
      blt_scr_2_scr(0,0,DAT_00435b64,DAT_00435b68);
      SetFocus(hWnd);
      mouse_on();
      return;
    }
    pbVar3 = (byte *)draw_grid();
    if ((*param_1 < 0) || (iVar2 < *param_1)) {
                    /* WARNING: Subroutine does not return */
      fatal_exit(pbVar3);
    }
    unaff_ESI = (undefined8 *)play_sound_buffer_2(param_1[1],0);
    call_help_function();
    uVar5 = extraout_EDX_00;
    do {
      plVar4 = sound_buffer_busy(unaff_ESI,uVar5,param_1);
      uVar5 = extraout_EDX_01;
      if (plVar4 == (longlong *)0x0) goto LAB_00411136;
      plVar4 = check_help_keys(plVar4,extraout_EDX_01,(uint)param_1);
      uVar5 = extraout_EDX_02;
    } while (plVar4 == (longlong *)0x0);
    bVar1 = true;
LAB_00411136:
    param_1 = param_1 + 2;
  } while( true );
}


