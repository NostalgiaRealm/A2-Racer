
/* ==== snd_valid_buffer @ 0040b930 ==== 
 * signature: undefined4 __watcall snd_valid_buffer(void)
 * body: 0040b930-0040b944
 */

undefined4 __watcall snd_valid_buffer(void)

{
  int in_EAX;
  
  if ((-1 < in_EAX) && (in_EAX < DAT_00438198)) {
    return 1;
  }
  return 0;
}


