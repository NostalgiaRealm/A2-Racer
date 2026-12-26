
/* ==== FUN_00402ac7 @ 00402ac7 ==== 
 * signature: undefined __watcall FUN_00402ac7(void)
 * body: 00402ac7-00402cfb
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __watcall FUN_00402ac7(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int extraout_ECX;
  int iVar4;
  int extraout_EDX;
  int iVar5;
  
  DAT_004577e0 = (uint)_DAT_004759f3;
  DAT_004577e4 = (uint)(short)DAT_004759f5;
  DAT_004577e8 = (uint)DAT_004759f5._2_2_;
  DAT_004577ec = (uint)_DAT_004759f9;
  if (DAT_004759f1 != 0) {
    if (DAT_004759f1 < 2) {
      DAT_00457744 = 2;
      goto LAB_00402b3a;
    }
    if (DAT_004759f1 == 2) {
      DAT_00457744 = 3;
      goto LAB_00402b3a;
    }
  }
  DAT_00457744 = 1;
LAB_00402b3a:
  set_joystick_keys((longlong *)0x1,0,DAT_004577e0);
  set_joystick_keys((longlong *)0x1,1,DAT_004577e4);
  set_joystick_keys((longlong *)0x1,2,DAT_004577e8);
  set_joystick_keys((longlong *)0x1,3,DAT_004577ec);
  FUN_00402a06();
  DAT_004729c0 = DAT_0045b2b8;
  DAT_0045b2b4 = DAT_0045b2b8;
  FUN_00402a06();
  FUN_00402a06();
  FUN_00402a06();
  FUN_00402a06();
  FUN_00402a06();
  iVar3 = 0;
  iVar4 = extraout_ECX;
  iVar5 = extraout_EDX;
  do {
    iVar1 = iVar3 + 8;
    *(int *)((int)&DAT_004729c8 + iVar3) = iVar4 + 0x2b11;
    iVar2 = iVar5 + -2000;
    iVar4 = iVar4 + 1;
    iVar5 = iVar5 + 0x2d;
    *(int *)((int)&DAT_004729cc + iVar3) = iVar2;
    iVar3 = iVar1;
  } while (iVar1 != 0x118);
  iVar3 = 0x118;
  do {
    iVar2 = iVar3 + 8;
    iVar5 = iVar4 + 0x2b11;
    *(undefined4 *)((int)&DAT_004729cc + iVar3) = 0xfffffdfd;
    iVar4 = iVar4 + 400;
    *(int *)((int)&DAT_004729c8 + iVar3) = iVar5;
    iVar3 = iVar2;
  } while (iVar2 != 0x280);
  iVar4 = -100;
  iVar3 = 0;
  do {
    iVar5 = iVar3 + 8;
    *(int *)((int)&DAT_00472cec + iVar3) = iVar4;
    *(undefined4 *)((int)&DAT_00472ce8 + iVar3) = 0x157c;
    iVar4 = iVar4 + -0x2a;
    iVar3 = iVar5;
  } while (iVar5 != 0x118);
  iVar3 = 0x118;
  do {
    iVar4 = iVar3 + 8;
    *(undefined4 *)((int)&DAT_00472ce8 + iVar3) = 0x157c;
    *(undefined4 *)((int)&DAT_00472cec + iVar3) = 0xffffec78;
    iVar3 = iVar4;
  } while (iVar4 != 0x280);
  return;
}


