
/* ==== add_array_to_anim_base @ 00416fc3 ==== 
 * signature: undefined __watcall add_array_to_anim_base(undefined4 param_1, int * param_2)
 * body: 00416fc3-00416fdf
 */

void __watcall add_array_to_anim_base(undefined4 param_1,int *param_2)

{
  int *extraout_EDX;
  
  while (*param_2 != -1) {
    add_anim_base();
    param_2 = extraout_EDX;
  }
  return;
}


