
/* ==== do_screen_update @ 0040cbe5 ==== 
 * signature: undefined __watcall do_screen_update(undefined4 param_1, undefined4 param_2)
 * body: 0040cbe5-0040cc28;0040cc2c-0040cc2f
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 0040cc29-0040cc2b 0040cc29-0040cc2b
 */

void __watcall do_screen_update(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  byte *pbVar2;
  undefined8 uVar3;
  
  uVar1 = DAT_00438138;
  if (DAT_00438170 == 0) {
    uVar3 = (**(code **)(*DAT_00438130 + 0x1c))(DAT_00438130,0,0,DAT_00438138,0,0,param_2);
    if ((undefined8 *)uVar3 != (undefined8 *)0x0) {
      pbVar2 = (byte *)dd_error_string((undefined8 *)uVar3,(int)((ulonglong)uVar3 >> 0x20),uVar1);
                    /* WARNING: Subroutine does not return */
      fatal_exit(pbVar2);
    }
  }
  return;
}


