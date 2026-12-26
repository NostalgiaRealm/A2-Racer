
/* ==== add_array_to_anim_base @ 0042b02b ==== 
 * signature: undefined __watcall add_array_to_anim_base(undefined4 param_1, int * param_2)
 * body: 0042b02b-0042b047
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


