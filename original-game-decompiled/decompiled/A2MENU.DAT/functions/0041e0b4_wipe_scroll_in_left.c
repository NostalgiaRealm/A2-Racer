
/* ==== wipe_scroll_in_left @ 0041e0b4 ==== 
 * signature: undefined __fastcall wipe_scroll_in_left(undefined4 param_1, undefined4 param_2, undefined4 param_3, int param_4)
 * body: 0041e0b4-0041e0d4;0041e0d8-0041e136;0041e13c-0041e1c0
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 0041e0d5-0041e0d7 0041e137-0041e13b 0041e0d5-0041e0d7 0041e137-0041e13b
 */

void __fastcall wipe_scroll_in_left(int param_1,int param_2,undefined4 param_3,int param_4)

{
  byte *in_EAX;
  byte *pbVar1;
  int iVar2;
  undefined8 uVar3;
  
  if (DAT_004423e0 == 0) {
                    /* WARNING: Subroutine does not return */
    fatal_exit(in_EAX);
  }
  iVar2 = param_1 + param_2;
  hide_mouse();
  do {
    iVar2 = iVar2 + -8;
    if (iVar2 < 0) {
      show_mouse();
      return;
    }
    if (in_EAX != (byte *)0x0) {
      if (in_EAX < (byte *)0x2) {
        uVar3 = (**(code **)(*DAT_00438130 + 0x1c))(DAT_00438130,param_2);
        if ((undefined8 *)uVar3 != (undefined8 *)0x0) {
          pbVar1 = (byte *)dd_error_string((undefined8 *)uVar3,(int)((ulonglong)uVar3 >> 0x20),iVar2
                                          );
LAB_0041e132:
                    /* WARNING: Subroutine does not return */
          fatal_exit(pbVar1);
        }
      }
      else if (in_EAX == (byte *)0x2) {
        uVar3 = (**(code **)(*DAT_00438130 + 0x1c))(DAT_00438130,param_2);
        if ((undefined8 *)uVar3 != (undefined8 *)0x0) {
          pbVar1 = (byte *)dd_error_string((undefined8 *)uVar3,(int)((ulonglong)uVar3 >> 0x20),iVar2
                                          );
          goto LAB_0041e132;
        }
      }
    }
    if (param_4 == 0) {
      Sleep(0);
    }
  } while( true );
}


