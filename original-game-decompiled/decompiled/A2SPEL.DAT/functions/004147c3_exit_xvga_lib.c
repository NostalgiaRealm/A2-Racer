
/* ==== exit_xvga_lib @ 004147c3 ==== 
 * signature: undefined __watcall exit_xvga_lib(undefined4 param_1, undefined4 param_2)
 * body: 004147c3-004148d0
 */

void __watcall exit_xvga_lib(undefined4 param_1,undefined4 param_2)

{
  int *piVar1;
  longlong *plVar2;
  undefined4 uVar3;
  BOOL BVar4;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  undefined4 extraout_EDX_02;
  undefined4 extraout_EDX_03;
  undefined4 extraout_EDX_04;
  byte *in_EBX;
  undefined8 uVar5;
  
  plVar2 = (longlong *)exit_help(param_1,param_2);
  plVar2 = disable_all_mem_images(plVar2,extraout_EDX,(uint)in_EBX);
  uVar5 = CONCAT44(extraout_EDX_00,plVar2);
  if (DAT_00475f50 != 0) {
    uVar3 = xvga_exit_input();
    uVar5 = CONCAT44(extraout_EDX_01,uVar3);
    if (DAT_00475f54 != 0) {
      debugmsg(uVar3,extraout_EDX_01,in_EBX);
      uVar5 = (**(code **)(*DAT_00475f24 + 8))(DAT_00475f24);
      DAT_00475f24 = (int *)0x0;
      DAT_00475f54 = 0;
    }
    piVar1 = DAT_004592f4;
    if ((DAT_00475f58 != (int *)0x0) && (DAT_004592f4 == (int *)0x0)) {
      debugmsg((int)uVar5,(int)((ulonglong)uVar5 >> 0x20),in_EBX);
      uVar5 = (**(code **)(*DAT_00475f28 + 8))(DAT_00475f28);
      DAT_00475f28 = piVar1;
      DAT_00475f58 = piVar1;
    }
    if (DAT_00475f5c != 0) {
      debugmsg((int)uVar5,(int)((ulonglong)uVar5 >> 0x20),in_EBX);
      uVar5 = (**(code **)(*DAT_00475f2c + 8))(DAT_00475f2c);
      DAT_00475f2c = (int *)0x0;
      DAT_00475f5c = 0;
    }
    debugmsg((int)uVar5,(int)((ulonglong)uVar5 >> 0x20),in_EBX);
    uVar5 = (**(code **)(*DAT_00475f1c + 8))(DAT_00475f1c);
    DAT_00475f1c = (int *)0x0;
    DAT_00475f50 = 0;
  }
  plVar2 = xvga_kill_timers((longlong *)uVar5,(int)((ulonglong)uVar5 >> 0x20),(uint)in_EBX);
  debugmsg(plVar2,extraout_EDX_02,in_EBX);
  BVar4 = PostMessageA(DAT_00475f48,0x10,0,0);
  uVar3 = extraout_EDX_03;
  do {
    BVar4 = handle_quit_msg(BVar4,uVar3);
    uVar3 = extraout_EDX_04;
  } while (BVar4 != 0);
  return;
}


