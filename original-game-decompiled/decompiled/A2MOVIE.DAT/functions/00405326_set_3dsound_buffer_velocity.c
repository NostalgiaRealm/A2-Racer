
/* ==== set_3dsound_buffer_velocity @ 00405326 ==== 
 * signature: undefined set_3dsound_buffer_velocity(void)
 * body: 00405326-0040535b
 */

undefined4 set_3dsound_buffer_velocity(void)

{
  int in_EAX;
  char *pcVar1;
  undefined4 in_stack_00000014;
  undefined4 in_stack_00000028;
  undefined4 *in_stack_00000074;
  
  pcVar1 = FUN_00408490(in_EAX);
  FUN_00408230(pcVar1);
  *in_stack_00000074 = in_stack_00000014;
  return in_stack_00000028;
}


