
/* ==== load_3dsound_buffer @ 0040fc86 ==== 
 * signature: int __fastcall load_3dsound_buffer(undefined4 param_1, uint param_2)
 * body: 0040fc86-0040fcb6;0040fd07-0040fd0c
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 0040fcb7-0040fd06
 */

int __fastcall load_3dsound_buffer(undefined4 param_1,uint param_2)

{
  longlong *plVar1;
  undefined4 extraout_EDX;
  uint unaff_EBX;
  
  if (DAT_004381b0 == 0) {
    plVar1 = (longlong *)0xffffffff;
  }
  else {
    plVar1 = get_free_buffer_2((longlong *)0x1,param_2,unaff_EBX);
    if (plVar1 != (longlong *)0xffffffff) {
                    /* WARNING: Subroutine does not return */
      debugmsg(plVar1,extraout_EDX,(byte *)plVar1);
    }
  }
  return (int)plVar1;
}


