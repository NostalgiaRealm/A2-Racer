
/* ==== fatal_exit @ 004148d1 ==== 
 * signature: noreturn longlong __watcall fatal_exit(longlong * __return_storage_ptr__, undefined4 param_1, uint param_2, byte * param_3)
 * body: 004148d1-0041497c
 */

longlong * __watcall
fatal_exit(longlong *__return_storage_ptr__,undefined4 param_1,uint param_2,byte *param_3)

{
  BOOL BVar1;
  int iVar2;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  undefined4 extraout_EDX_02;
  undefined4 extraout_EDX_03;
  undefined1 **ppuVar4;
  UINT *pUVar5;
  UINT *pUVar6;
  byte *in_stack_00000004;
  CHAR local_1c8 [400];
  UINT local_38 [7];
  undefined1 *local_1c;
  undefined4 uVar3;
  
  local_1c = &stack0x00000008;
  ppuVar4 = &local_1c;
  pUVar5 = &DAT_00459468;
  pUVar6 = local_38;
  for (iVar2 = 7; iVar2 != 0; iVar2 = iVar2 + -1) {
    *pUVar6 = *pUVar5;
    pUVar5 = pUVar5 + 1;
    pUVar6 = pUVar6 + 1;
  }
  vsprintf_(local_1c8,in_stack_00000004);
  local_1c = (undefined1 *)0x0;
  debugmsg(local_1c8,extraout_EDX,(byte *)ppuVar4);
  BVar1 = ShowWindow(DAT_00475f48,6);
  uVar3 = extraout_EDX_00;
  do {
    BVar1 = handle_win_msg(BVar1,uVar3);
    uVar3 = extraout_EDX_01;
  } while (BVar1 != 0);
  iVar2 = MessageBoxExA((HWND)0x0,local_1c8,&DAT_00446f8f,local_38[0],0);
  exit_xvga_lib(iVar2,extraout_EDX_02);
  exit_(0,extraout_EDX_03);
  return (longlong *)0x0;
}


