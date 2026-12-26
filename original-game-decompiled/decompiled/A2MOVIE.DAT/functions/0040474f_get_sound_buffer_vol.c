
/* ==== get_sound_buffer_vol @ 0040474f ==== 
 * signature: undefined get_sound_buffer_vol(void)
 * body: 0040474f-0040474f
 */

undefined4
get_sound_buffer_vol
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
          undefined4 param_5,undefined4 *param_6,undefined4 *param_7,undefined4 *param_8)

{
  char *in_EAX;
  
  FUN_00408230(in_EAX);
  *param_6 = param_2;
  *param_7 = param_3;
  *param_8 = param_4;
  return 0;
}


