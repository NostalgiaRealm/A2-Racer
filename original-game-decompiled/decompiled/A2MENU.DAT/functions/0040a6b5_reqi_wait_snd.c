
/* ==== reqi_wait_snd @ 0040a6b5 ==== 
 * signature: undefined __watcall reqi_wait_snd(undefined4 param_1)
 * body: 0040a6b5-0040a6c9
 */

void __watcall reqi_wait_snd(int *param_1)

{
  if (-1 < *param_1) {
                    /* WARNING: Subroutine does not return */
    debugmsg(param_1,*param_1,(byte *)param_1);
  }
  *param_1 = -1;
  return;
}


