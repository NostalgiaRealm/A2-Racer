
/* ==== handle_wipe_2 @ 0041707c ==== 
 * signature: undefined __fastcall handle_wipe_2(int param_1, undefined4 param_2, void * param_3, int param_4, int param_5)
 * body: 0041707c-004170b7;004170bb-004170e7;004170eb-00417118;0041711c-00417206
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004170b8-004170ba 004170e8-004170ea 00417119-0041711b 004170b8-004170ba 004170e8-004170ea 00417119-0041711b
 */

void __fastcall handle_wipe_2(int param_1,undefined4 param_2,void *param_3,int param_4,int param_5)

{
  byte *in_EAX;
  byte *pbVar1;
  int unaff_EBX;
  
  if ((((-1 < unaff_EBX) && (-1 < param_1)) && (-1 < (int)param_3)) && (-1 < param_4)) {
    pbVar1 = (byte *)(unaff_EBX + (int)param_3);
    if (((int)pbVar1 <= DAT_00435b64) &&
       (pbVar1 = (byte *)(param_1 + param_4), (int)pbVar1 <= DAT_00435b68)) {
      if ((int)param_3 % 4 == 0) {
        DAT_004423e0 = 1;
        switch(param_2) {
        case 1:
          wipe_vrollbarup(param_4,param_1,param_5);
          break;
        case 2:
          wipe_vrollbardown(unaff_EBX,param_1,(int)param_3);
          break;
        case 3:
          wipe_pixelfade_full((int)in_EAX,unaff_EBX);
          break;
        case 4:
          wipe_scroll_in_left(param_3,unaff_EBX,param_4,param_5);
          break;
        case 5:
          wipe_scroll_in_top(in_EAX,unaff_EBX,param_1,(int)param_3);
          break;
        case 6:
          wipe_scroll_in_right(in_EAX,unaff_EBX,param_1);
          break;
        case 7:
          wipe_scroll_in_bottom(in_EAX,unaff_EBX,param_1,(int)param_3);
          break;
        case 8:
          wipe_luxaflex_horizontal(param_4,param_5);
          break;
        case 9:
          wipe_luxaflex_verticale(in_EAX,unaff_EBX,param_1,(int)param_3);
        }
        DAT_004423e0 = 0;
        return;
      }
                    /* WARNING: Subroutine does not return */
      fatal_exit((byte *)((int)param_3 / 4));
    }
                    /* WARNING: Subroutine does not return */
    fatal_exit(pbVar1);
  }
                    /* WARNING: Subroutine does not return */
  fatal_exit(in_EAX);
}


