
/* ==== play_help @ 0042de37 ==== 
 * signature: undefined __watcall play_help(undefined4 param_1, uint param_2)
 * body: 0042de37-0042df53
 */

void __watcall play_help(int *param_1,uint param_2)

{
  bool bVar1;
  HWND pHVar2;
  byte *pbVar3;
  longlong *plVar4;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 uVar5;
  undefined4 extraout_EDX_01;
  undefined4 extraout_EDX_02;
  uint extraout_EDX_03;
  uint uVar6;
  undefined8 *unaff_ESI;
  
  mouse_off(param_1,param_2);
  pHVar2 = GetFocus();
  SetFocus(DAT_00475f48);
  uVar6 = 0;
  bVar1 = false;
  blt_scr_2_scr(0,param_2,DAT_004592e4,DAT_004592e8);
  pbVar3 = (byte *)get_numberofcontrols_inform();
  uVar5 = extraout_EDX;
  if (pbVar3 == (byte *)0x0) {
                    /* WARNING: Subroutine does not return */
    fatal_exit((longlong *)0x0,extraout_EDX,uVar6,(byte *)0x0);
  }
  do {
    if ((*param_1 == -1) || (bVar1)) {
      stop_sound_buffer(unaff_ESI,uVar5,(uint)param_1);
      blt_scr_2_scr(0,0,DAT_004592e4,DAT_004592e8);
      pHVar2 = SetFocus(pHVar2);
      mouse_on(pHVar2,extraout_EDX_03);
      return;
    }
    plVar4 = (longlong *)draw_grid();
    if ((*param_1 < 0) || ((int)pbVar3 < *param_1)) {
                    /* WARNING: Subroutine does not return */
      fatal_exit(plVar4,*param_1,(uint)param_1,pbVar3);
    }
    unaff_ESI = (undefined8 *)play_sound_buffer_2(param_1[1],0);
    call_help_function(*param_1);
    uVar5 = extraout_EDX_00;
    do {
      plVar4 = sound_buffer_busy(unaff_ESI,uVar5,(uint)param_1);
      uVar5 = extraout_EDX_01;
      if (plVar4 == (longlong *)0x0) goto LAB_0042df0e;
      plVar4 = check_help_keys(plVar4,extraout_EDX_01,(uint)param_1);
      uVar5 = extraout_EDX_02;
    } while (plVar4 == (longlong *)0x0);
    bVar1 = true;
LAB_0042df0e:
    param_1 = param_1 + 2;
  } while( true );
}


