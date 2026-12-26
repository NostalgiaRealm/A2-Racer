
/* ==== reqv_stop_snd @ 0040a3a4 ==== 
 * signature: undefined __watcall reqv_stop_snd(undefined4 param_1)
 * body: 0040a3a4-0040a3f4;0040a3f8-0040a400
 */

void __watcall reqv_stop_snd(int *param_1)

{
  if (-1 < *param_1) {
                    /* WARNING: Subroutine does not return */
    debugmsg(param_1,*param_1,(byte *)param_1);
  }
  *param_1 = -1;
  return;
}


