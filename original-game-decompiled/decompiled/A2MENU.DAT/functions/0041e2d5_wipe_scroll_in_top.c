
/* ==== wipe_scroll_in_top @ 0041e2d5 ==== 
 * signature: undefined __watcall wipe_scroll_in_top(undefined4 param_1, int param_2, int param_3, int param_4)
 * body: 0041e2d5-0041e2f7;0041e2fb-0041e35c;0041e362-0041e3df
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 0041e2f8-0041e2fa 0041e35d-0041e361 0041e2f8-0041e2fa 0041e35d-0041e361
 */

void __watcall wipe_scroll_in_top(byte *param_1,int param_2,int param_3,int param_4)

{
  byte *pbVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  int in_stack_00000004;
  int in_stack_00000008;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  int local_10;
  
  local_10 = param_2;
  if (DAT_004423e0 == 0) {
                    /* WARNING: Subroutine does not return */
    fatal_exit(param_1);
  }
  hide_mouse();
  iVar2 = in_stack_00000004 + param_3 + -8;
  local_14 = local_10 + param_4;
  iVar3 = (in_stack_00000004 + param_3) - iVar2;
  do {
    if (iVar2 < 0) {
      show_mouse();
      return;
    }
    local_24 = local_10;
    local_18 = iVar2 + iVar3;
    local_1c = local_14;
    local_20 = iVar2;
    if (param_1 != (byte *)0x0) {
      if (param_1 < (byte *)0x2) {
        uVar4 = (**(code **)(*DAT_00438130 + 0x1c))(DAT_00438130,0,0,DAT_00438134,&local_24,0);
        if ((undefined8 *)uVar4 != (undefined8 *)0x0) {
          pbVar1 = (byte *)dd_error_string((undefined8 *)uVar4,(int)((ulonglong)uVar4 >> 0x20),iVar2
                                          );
LAB_0041e358:
                    /* WARNING: Subroutine does not return */
          fatal_exit(pbVar1);
        }
      }
      else if (param_1 == (byte *)0x2) {
        uVar4 = (**(code **)(*DAT_00438130 + 0x1c))(DAT_00438130,0,0,DAT_00438138,&local_24,0);
        if ((undefined8 *)uVar4 != (undefined8 *)0x0) {
          pbVar1 = (byte *)dd_error_string((undefined8 *)uVar4,(int)((ulonglong)uVar4 >> 0x20),iVar2
                                          );
          goto LAB_0041e358;
        }
      }
    }
    if (in_stack_00000008 == 0) {
      Sleep(0);
    }
    iVar3 = iVar3 + 8;
    iVar2 = iVar2 + -8;
  } while( true );
}


