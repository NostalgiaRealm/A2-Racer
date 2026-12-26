
/* ==== wipe_scroll_in_bottom @ 0041e3e0 ==== 
 * signature: undefined __watcall wipe_scroll_in_bottom(undefined4 param_1, undefined4 param_2, int param_3, int param_4)
 * body: 0041e3e0-0041e3fe;0041e402-0041e45c;0041e462-0041e4e0
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 0041e3ff-0041e401 0041e45d-0041e461 0041e3ff-0041e401 0041e45d-0041e461
 */

void __watcall wipe_scroll_in_bottom(byte *param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  byte *pbVar2;
  undefined8 uVar3;
  int in_stack_00000004;
  int in_stack_00000008;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  int local_10;
  
  if (DAT_004423e0 == 0) {
                    /* WARNING: Subroutine does not return */
    fatal_exit(param_1);
  }
  hide_mouse();
  iVar1 = in_stack_00000004 + param_3;
  local_10 = param_2 + param_4;
  local_14 = iVar1;
  do {
    iVar1 = iVar1 + -8;
    if (iVar1 < 0) {
      show_mouse();
      return;
    }
    local_18 = (local_14 - iVar1) + param_3;
    local_1c = local_10;
    local_24 = param_2;
    local_20 = param_3;
    if (param_1 != (byte *)0x0) {
      if (param_1 < (byte *)0x2) {
        uVar3 = (**(code **)(*DAT_00438130 + 0x1c))
                          (DAT_00438130,param_2,iVar1,DAT_00438134,&local_24,0);
        if ((undefined8 *)uVar3 != (undefined8 *)0x0) {
          pbVar2 = (byte *)dd_error_string((undefined8 *)uVar3,(int)((ulonglong)uVar3 >> 0x20),iVar1
                                          );
LAB_0041e458:
                    /* WARNING: Subroutine does not return */
          fatal_exit(pbVar2);
        }
      }
      else if (param_1 == (byte *)0x2) {
        uVar3 = (**(code **)(*DAT_00438130 + 0x1c))
                          (DAT_00438130,param_2,iVar1,DAT_00438138,&local_24,0);
        if ((undefined8 *)uVar3 != (undefined8 *)0x0) {
          pbVar2 = (byte *)dd_error_string((undefined8 *)uVar3,(int)((ulonglong)uVar3 >> 0x20),iVar1
                                          );
          goto LAB_0041e458;
        }
      }
    }
    if (in_stack_00000008 == 0) {
      Sleep(0);
    }
  } while( true );
}


