
/* ==== xvga_exit_sound @ 0040df11 ==== 
 * signature: undefined __watcall xvga_exit_sound(undefined4 param_1, uint param_2)
 * body: 0040df11-0040df62
 */

void __watcall xvga_exit_sound(longlong *param_1,uint param_2)

{
  uint in_EBX;
  
  if (DAT_004381b0 != 0) {
    delete_all_sound_buffers(param_1,param_2,in_EBX);
    (**(code **)(*DAT_0043817c + 8))(DAT_0043817c,param_2);
    LocalReAlloc(DAT_00438194,0,2);
    DAT_004381b0 = 0;
    DAT_004381b4 = 0;
    DAT_004381b8 = 0;
    DAT_004381bc = 0;
    DAT_004381c0 = 0;
  }
  return;
}


