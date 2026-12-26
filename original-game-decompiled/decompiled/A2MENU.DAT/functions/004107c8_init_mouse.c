
/* ==== init_mouse @ 004107c8 ==== 
 * signature: undefined8 __watcall init_mouse(undefined8 * __return_storage_ptr__, undefined4 param_1, undefined4 param_2)
 * body: 004107c8-00410814;0041081a-00410830
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 00410815-00410819
 */

undefined8 * __watcall
init_mouse(undefined8 *__return_storage_ptr__,undefined4 param_1,undefined4 param_2)

{
  byte *pbVar1;
  
  if (DAT_00435e0c != 0) {
    if (DAT_00435e0c < 2) {
      DAT_00438308 = LoadCursorA((HINSTANCE)0x0,&DAT_00007f00);
      if (DAT_00438308 == (HCURSOR)0x0) {
        pbVar1 = (byte *)0x0;
        DAT_00438308 = (HCURSOR)0x0;
        goto LAB_00410810;
      }
    }
    else if ((DAT_00435e0c == 2) && (DAT_00435e04 == -1)) {
      pbVar1 = (byte *)0x2;
LAB_00410810:
                    /* WARNING: Subroutine does not return */
      fatal_exit(pbVar1);
    }
  }
  DAT_004382e4 = 1;
  return (undefined8 *)0x1;
}


