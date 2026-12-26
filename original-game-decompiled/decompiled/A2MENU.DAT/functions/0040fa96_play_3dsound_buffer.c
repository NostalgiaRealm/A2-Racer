
/* ==== play_3dsound_buffer @ 0040fa96 ==== 
 * signature: int __fastcall play_3dsound_buffer(undefined4 param_1, undefined4 param_2)
 * body: 0040fa96-0040fc85
 */

int __fastcall play_3dsound_buffer(undefined4 param_1,undefined4 param_2)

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


