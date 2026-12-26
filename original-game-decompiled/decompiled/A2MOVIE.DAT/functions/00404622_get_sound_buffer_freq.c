
/* ==== get_sound_buffer_freq @ 00404622 ==== 
 * signature: undefined get_sound_buffer_freq(void)
 * body: 00404622-00404622
 */

undefined4 get_sound_buffer_freq(void)

{
  int *in_EAX;
  int iVar1;
  char *pcVar2;
  
  iVar1 = (**(code **)(*in_EAX + 0x1c))();
  if (iVar1 != 0) {
    pcVar2 = FUN_00401f90(iVar1);
    FUN_00408230(pcVar2);
  }
  return 0;
}


