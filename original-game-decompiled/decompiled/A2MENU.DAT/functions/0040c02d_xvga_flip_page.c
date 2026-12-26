
/* ==== xvga_flip_page @ 0040c02d ==== 
 * signature: undefined __watcall xvga_flip_page(undefined4 param_1, undefined4 param_2)
 * body: 0040c02d-0040c09a;0040c09e-0040c0a1
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 0040c09b-0040c09d
 */

void __watcall xvga_flip_page(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  byte *pbVar2;
  undefined4 in_EBX;
  undefined8 uVar3;
  
  uVar1 = DAT_00438134;
  if (DAT_00435b74 == 0) {
    uVar3 = (**(code **)(*DAT_00438130 + 0x1c))(DAT_00438130,0,0,DAT_00438134,0,0,param_2);
    if ((undefined8 *)uVar3 == (undefined8 *)0x0) {
      return;
    }
    pbVar2 = (byte *)dd_error_string((undefined8 *)uVar3,(int)((ulonglong)uVar3 >> 0x20),uVar1);
  }
  else {
    uVar3 = (**(code **)(*DAT_00438130 + 0x2c))(DAT_00438130,0,1);
    if ((undefined8 *)uVar3 == (undefined8 *)0x0) {
      return;
    }
    pbVar2 = (byte *)dd_error_string((undefined8 *)uVar3,(int)((ulonglong)uVar3 >> 0x20),in_EBX);
  }
                    /* WARNING: Subroutine does not return */
  fatal_exit(pbVar2);
}


