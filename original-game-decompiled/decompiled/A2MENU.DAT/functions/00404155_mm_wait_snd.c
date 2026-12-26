
/* ==== mm_wait_snd @ 00404155 ==== 
 * signature: undefined __watcall mm_wait_snd(undefined4 param_1)
 * body: 00404155-00404195
 */

void __watcall mm_wait_snd(int *param_1)

{
  if (-1 < *param_1) {
                    /* WARNING: Subroutine does not return */
    debugmsg(param_1,*param_1,(byte *)param_1);
  }
  *param_1 = -1;
  return;
}


