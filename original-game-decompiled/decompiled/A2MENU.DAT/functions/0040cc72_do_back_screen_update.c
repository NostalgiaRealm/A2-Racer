
/* ==== do_back_screen_update @ 0040cc72 ==== 
 * signature: undefined __watcall do_back_screen_update(undefined4 param_1, undefined4 param_2)
 * body: 0040cc72-0040ccb5;0040ccb9-0040ccbc
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 0040ccb6-0040ccb8
 */

void __watcall do_back_screen_update(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  byte *pbVar2;
  undefined8 uVar3;
  
  uVar1 = DAT_00438138;
  if (DAT_00438164 != 0) {
    uVar3 = (**(code **)(*DAT_00438134 + 0x1c))(DAT_00438134,0,0,DAT_00438138,0,0,param_2);
    if ((undefined8 *)uVar3 != (undefined8 *)0x0) {
      pbVar2 = (byte *)dd_error_string((undefined8 *)uVar3,(int)((ulonglong)uVar3 >> 0x20),uVar1);
                    /* WARNING: Subroutine does not return */
      fatal_exit(pbVar2);
    }
  }
  return;
}


