
/* ==== reqi_stop_snd @ 0040a658 ==== 
 * signature: undefined __watcall reqi_stop_snd(undefined4 param_1)
 * body: 0040a658-0040a6a3;0040a6ac-0040a6b4
 */

void __watcall reqi_stop_snd(int *param_1)

{
  if (-1 < *param_1) {
                    /* WARNING: Subroutine does not return */
    debugmsg(param_1,*param_1,(byte *)param_1);
  }
  *param_1 = -1;
  return;
}


