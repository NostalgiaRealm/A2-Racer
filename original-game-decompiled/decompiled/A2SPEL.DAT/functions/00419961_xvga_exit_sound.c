
/* ==== xvga_exit_sound @ 00419961 ==== 
 * signature: undefined __watcall xvga_exit_sound(undefined4 param_1, uint param_2)
 * body: 00419961-004199b2
 */

void __watcall xvga_exit_sound(longlong *param_1,uint param_2)

{
  uint in_EBX;
  
  if (DAT_00476490 != 0) {
    delete_all_sound_buffers(param_1,param_2,in_EBX);
    (**(code **)(*DAT_0047645c + 8))(DAT_0047645c,param_2);
    LocalReAlloc(DAT_00476474,0,2);
    DAT_00476490 = 0;
    DAT_00476494 = 0;
    DAT_00476498 = 0;
    DAT_0047649c = 0;
    DAT_004764a0 = 0;
  }
  return;
}


