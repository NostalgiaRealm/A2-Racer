
/* ==== wipe_luxaflex_verticale @ 0041e5f0 ==== 
 * signature: undefined __watcall wipe_luxaflex_verticale(undefined4 param_1, int param_2, undefined4 param_3, int param_4)
 * body: 0041e5f0-0041e60c;0041e610-0041e680;0041e684-0041e719
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 0041e60d-0041e60f 0041e681-0041e683 0041e60d-0041e60f 0041e681-0041e683
 */

void __watcall wipe_luxaflex_verticale(byte *param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  byte *pbVar2;
  int iVar3;
  undefined8 uVar4;
  int in_stack_00000004;
  int in_stack_00000008;
  int local_34;
  int local_30;
  int local_2c;
  int local_28;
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
  local_28 = in_stack_00000004 + param_3;
  iVar1 = param_2 + 1;
  local_10 = param_2 + param_4;
  local_14 = 0;
  iVar3 = local_14;
  local_30 = param_3;
  local_20 = param_3;
  local_18 = local_28;
  do {
    while( true ) {
      if (iVar3 < local_10) break;
      if (in_stack_00000008 == 0) {
        Sleep(0);
      }
      iVar3 = local_14 + 1;
      local_14 = iVar3;
      if (0xf < iVar3) {
        show_mouse();
        return;
      }
    }
    local_34 = param_2;
    local_2c = iVar1;
    local_24 = param_2;
    local_1c = iVar1;
    if (param_1 != (byte *)0x0) {
      if (param_1 < (byte *)0x2) {
        uVar4 = (**(code **)(*DAT_00438130 + 0x14))
                          (DAT_00438130,&local_34,DAT_00438134,&local_24,0x8000,0);
        if ((undefined8 *)uVar4 != (undefined8 *)0x0) {
          pbVar2 = (byte *)dd_error_string((undefined8 *)uVar4,(int)((ulonglong)uVar4 >> 0x20),iVar3
                                          );
LAB_0041e67c:
                    /* WARNING: Subroutine does not return */
          fatal_exit(pbVar2);
        }
      }
      else if (param_1 == (byte *)0x2) {
        uVar4 = (**(code **)(*DAT_00438130 + 0x14))
                          (DAT_00438130,&local_34,DAT_00438138,&local_24,0x8000,0);
        if ((undefined8 *)uVar4 != (undefined8 *)0x0) {
          pbVar2 = (byte *)dd_error_string((undefined8 *)uVar4,(int)((ulonglong)uVar4 >> 0x20),iVar3
                                          );
          goto LAB_0041e67c;
        }
      }
    }
    iVar3 = iVar3 + 0x10;
  } while( true );
}


