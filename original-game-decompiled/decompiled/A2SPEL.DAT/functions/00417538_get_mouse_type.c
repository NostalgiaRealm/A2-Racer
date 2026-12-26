
/* ==== get_mouse_type @ 00417538 ==== 
 * signature: undefined4 __watcall get_mouse_type(undefined4 param_1, uint param_2)
 * body: 00417538-00417551;00417555-0041755a
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 00417552-00417554
 */

undefined4 __watcall get_mouse_type(longlong *param_1,uint param_2)

{
  byte *in_ECX;
  uint in_EBX;
  
  if (DAT_00476134 == 0) {
                    /* WARNING: Subroutine does not return */
    fatal_exit(param_1,param_2,in_EBX,in_ECX);
  }
  return DAT_004594ac;
}


