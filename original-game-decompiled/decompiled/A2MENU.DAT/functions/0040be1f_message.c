
/* ==== message @ 0040be1f ==== 
 * signature: undefined __watcall message(undefined4 param_1, undefined4 param_2, byte * param_3)
 * body: 0040be1f-0040be72
 */

void __watcall message(undefined4 param_1,undefined4 param_2,byte *param_3)

{
  byte *in_stack_00000004;
  CHAR local_1a0 [400];
  undefined1 *local_10;
  undefined4 uStack_c;
  byte *pbStack_4;
  
  local_10 = &stack0x00000008;
  uStack_c = param_2;
  pbStack_4 = param_3;
  vsprintf_(local_1a0,in_stack_00000004);
  local_10 = (undefined1 *)0x0;
  MessageBoxA(DAT_00438154,local_1a0,(LPCSTR)0x0,0);
  return;
}


