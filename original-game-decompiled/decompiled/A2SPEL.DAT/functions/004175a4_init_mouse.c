
/* ==== init_mouse @ 004175a4 ==== 
 * signature: undefined8 __watcall init_mouse(undefined8 * __return_storage_ptr__, undefined4 param_1, uint param_2)
 * body: 004175a4-004175f0;004175f6-0041760c
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004175f1-004175f5
 */

undefined8 * __watcall
init_mouse(undefined8 *__return_storage_ptr__,undefined4 param_1,uint param_2)

{
  longlong *__return_storage_ptr___00;
  byte *in_ECX;
  byte *extraout_ECX;
  undefined4 extraout_EDX;
  
  if (DAT_004594ac != 0) {
    if (DAT_004594ac < 2) {
      DAT_00476158 = LoadCursorA((HINSTANCE)0x0,&DAT_00007f00);
      if (DAT_00476158 == (HCURSOR)0x0) {
        __return_storage_ptr___00 = (longlong *)0x0;
        DAT_00476158 = (HCURSOR)0x0;
        in_ECX = extraout_ECX;
        param_1 = extraout_EDX;
        goto LAB_004175ec;
      }
    }
    else if ((DAT_004594ac == 2) && (DAT_004594a4 == -1)) {
      __return_storage_ptr___00 = (longlong *)0x2;
LAB_004175ec:
                    /* WARNING: Subroutine does not return */
      fatal_exit(__return_storage_ptr___00,param_1,param_2,in_ECX);
    }
  }
  DAT_00476134 = 1;
  return (undefined8 *)0x1;
}


