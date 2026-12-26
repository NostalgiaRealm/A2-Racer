
/* ==== do_store_screen @ 0040cc30 ==== 
 * signature: undefined __watcall do_store_screen(undefined4 param_1, undefined4 param_2)
 * body: 0040cc30-0040cc6a;0040cc6e-0040cc71
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 0040cc6b-0040cc6d
 */

void __watcall do_store_screen(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  byte *pbVar2;
  undefined8 uVar3;
  
  uVar1 = DAT_00438130;
  uVar3 = (**(code **)(*DAT_00438138 + 0x1c))(DAT_00438138,0,0,DAT_00438130,0,0,param_2);
  if ((undefined8 *)uVar3 != (undefined8 *)0x0) {
    pbVar2 = (byte *)dd_error_string((undefined8 *)uVar3,(int)((ulonglong)uVar3 >> 0x20),uVar1);
                    /* WARNING: Subroutine does not return */
    fatal_exit(pbVar2);
  }
  return;
}


