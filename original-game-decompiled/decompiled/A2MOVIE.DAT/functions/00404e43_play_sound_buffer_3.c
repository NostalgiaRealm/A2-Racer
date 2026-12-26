
/* ==== play_sound_buffer_3 @ 00404e43 ==== 
 * signature: undefined play_sound_buffer_3(void)
 * body: 00404e43-00404e5f
 */

void play_sound_buffer_3(undefined4 param_1,void *param_2)

{
  int in_EAX;
  void **ppvVar1;
  undefined4 uStack00000010;
  
  ppvVar1 = &ExceptionList;
  uStack00000010 = 0xffffffff;
  thunk_FUN_0040d3c0(in_EAX);
  *ppvVar1 = param_2;
  return;
}


