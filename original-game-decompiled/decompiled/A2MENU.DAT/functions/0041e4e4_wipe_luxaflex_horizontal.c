
/* ==== wipe_luxaflex_horizontal @ 0041e4e4 ==== 
 * signature: undefined __stdcall wipe_luxaflex_horizontal(int param_1, int param_2)
 * body: 0041e4e4-0041e4fe;0041e502-0041e563;0041e567-0041e5ef
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 0041e4ff-0041e501 0041e564-0041e566 0041e4ff-0041e501 0041e564-0041e566
 */

void wipe_luxaflex_horizontal(int param_1,int param_2)

{
  byte *in_EAX;
  byte *pbVar1;
  int extraout_ECX;
  int extraout_EDX;
  int unaff_EBX;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  undefined1 local_2c [4];
  int local_28;
  int local_24;
  int local_20;
  undefined1 local_1c [4];
  int local_18;
  int local_14;
  int local_10;
  
  if (DAT_004423e0 == 0) {
                    /* WARNING: Subroutine does not return */
    fatal_exit(in_EAX);
  }
  hide_mouse();
  iVar2 = 0;
  local_24 = extraout_EDX + extraout_ECX;
  local_14 = local_24;
  iVar3 = iVar2;
  do {
    while( true ) {
      if (iVar2 < param_1 + unaff_EBX) break;
      if (param_2 == 0) {
        Sleep(0);
      }
      iVar2 = iVar3 + 1;
      iVar3 = iVar2;
      if (0xf < iVar2) {
        show_mouse();
        return;
      }
    }
    local_20 = iVar2 + 1;
    local_28 = iVar2;
    local_18 = iVar2;
    local_10 = local_20;
    if (in_EAX != (byte *)0x0) {
      if (in_EAX < (byte *)0x2) {
        uVar4 = (**(code **)(*DAT_00438130 + 0x14))
                          (DAT_00438130,local_2c,DAT_00438134,local_1c,0x8000,0);
        if ((undefined8 *)uVar4 != (undefined8 *)0x0) {
          pbVar1 = (byte *)dd_error_string((undefined8 *)uVar4,(int)((ulonglong)uVar4 >> 0x20),iVar2
                                          );
LAB_0041e55f:
                    /* WARNING: Subroutine does not return */
          fatal_exit(pbVar1);
        }
      }
      else if (in_EAX == (byte *)0x2) {
        uVar4 = (**(code **)(*DAT_00438130 + 0x14))
                          (DAT_00438130,local_2c,DAT_00438138,local_1c,0x8000,0);
        if ((undefined8 *)uVar4 != (undefined8 *)0x0) {
          pbVar1 = (byte *)dd_error_string((undefined8 *)uVar4,(int)((ulonglong)uVar4 >> 0x20),iVar2
                                          );
          goto LAB_0041e55f;
        }
      }
    }
    iVar2 = iVar2 + 0x10;
  } while( true );
}


