
/* ==== set_3dlistener_orientation @ 0040580a ==== 
 * signature: undefined set_3dlistener_orientation(void)
 * body: 0040580a-00405858;0040585a-0040585a
 */

void __fastcall set_3dlistener_orientation(void *param_1,undefined4 param_2)

{
  int in_EAX;
  int iStack00000004;
  int iStack00000008;
  int iStack0000000c;
  int iStack00000010;
  undefined4 uStack00000014;
  undefined4 uStack00000018;
  undefined4 uStack0000001c;
  undefined4 uStack00000020;
  int in_stack_0000002c;
  int in_stack_00000030;
  int in_stack_00000034;
  int in_stack_00000038;
  
  uStack0000001c = *(undefined4 *)(in_EAX + 0x10);
  uStack00000020 = *(undefined4 *)(in_EAX + 0xc);
  iStack0000000c = in_stack_00000034 + in_stack_0000002c;
  iStack00000004 = in_stack_0000002c;
  iStack00000008 = in_stack_00000030;
  iStack00000010 = in_stack_00000038 + in_stack_00000030;
  uStack00000014 = param_2;
  uStack00000018 = param_2;
  FUN_00405860(param_1,in_EAX,&stack0x00000014,&stack0x00000004);
  return;
}


