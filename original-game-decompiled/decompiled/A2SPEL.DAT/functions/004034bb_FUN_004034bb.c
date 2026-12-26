
/* ==== FUN_004034bb @ 004034bb ==== 
 * signature: undefined __watcall FUN_004034bb(int param_1)
 * body: 004034bb-0040386e
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __watcall FUN_004034bb(int param_1)

{
  int extraout_EAX;
  int extraout_EAX_00;
  int iVar1;
  int extraout_EDX;
  int iVar2;
  float10 fVar3;
  
  if ((DAT_004729bc == 0) && (DAT_00458c50 != 0)) {
    iVar1 = 1;
    FUN_00402f3f(param_1);
    DAT_004729bc = iVar1;
  }
  if (DAT_00458c60 == 0) goto LAB_00403867;
  if (DAT_00457744 < 2) {
    if (DAT_00457744 == 1) {
      DAT_0045b2a0 = DAT_00457744;
      _DAT_0045b2a4 = 0;
    }
  }
  else if (DAT_00457744 < 3) {
    _DAT_0045b2a4 = 0;
    DAT_0045b2a0 = 2;
    FUN_004163d9();
  }
  else if (DAT_00457744 == 3) {
    _DAT_0045b2a4 = 0;
    DAT_0045b2a0 = 0;
    get_joystick_position((uint *)&DAT_00457748,0x1c,(int *)&DAT_0045774c,&DAT_0045b2a4);
    if (0x1c < DAT_00457748) {
      DAT_00457748 = 0x1b;
    }
    if (DAT_00457748 < 0) {
      DAT_00457748 = 0;
    }
  }
  iVar1 = keyispressed_2(DAT_004577e0,DAT_0045b2a0);
  if (((iVar1 == 0) && ((_DAT_0045b2a4 & 4) == 0)) &&
     ((iVar1 = keyispressed_2(DAT_004577e4,DAT_0045b2a0), iVar1 != 0 || ((_DAT_0045b2a4 & 8) != 0)))
     ) {
    if (DAT_00457744 == 3) goto LAB_00403603;
LAB_004035bf:
    FUN_0040311c();
  }
  else {
    if (DAT_00457744 != 3) goto LAB_004035bf;
LAB_00403603:
    DAT_00457750 = DAT_00457748;
  }
  *(float *)(DAT_00473008 + 0x10 + *(int *)(DAT_0045b22c * 0x4b + 0x37 + DAT_00476774) * 0x100) =
       DAT_0045b260;
  if (((float)_DAT_00441c17 <= ABS(DAT_0045b260)) && (DAT_00457754 != 0)) {
    if (DAT_00457754 < 2) {
      __CHP();
      fVar3 = __CHP();
      iVar1 = extraout_EAX - extraout_EDX;
      iVar2 = DAT_00476774;
    }
    else {
      if (DAT_00457754 != 2) goto LAB_00403740;
      __CHP();
      fVar3 = __CHP();
      iVar1 = DAT_00476774;
      iVar2 = extraout_EAX_00;
    }
    DAT_0045b250 = (int)ROUND(fVar3);
    *(float *)(DAT_00473008 + 0x10 + *(int *)(iVar2 + 0x37 + iVar1) * 0x100) = DAT_0045b260;
  }
LAB_00403740:
  iVar1 = keyispressed_2(DAT_004577e8,DAT_0045b2a0);
  if ((iVar1 == 0) && ((_DAT_0045b2a4 & 1) == 0)) {
    iVar1 = keyispressed_2(DAT_004577ec,DAT_0045b2a0);
    if ((iVar1 == 0) && ((_DAT_0045b2a4 & 2) == 0)) goto LAB_004037c9;
    if (DAT_0045b2b4 == DAT_004729c0) {
      DAT_00457754 = 2;
    }
    if ((DAT_00457754 != 0) && ((DAT_00457754 < 2 || (DAT_00457754 == 2)))) goto LAB_004037c9;
  }
  else {
    DAT_00457754 = 1;
LAB_004037c9:
    FUN_00403273();
  }
  if (DAT_00457738 == DAT_0045773c) goto LAB_00403867;
  FUN_004120ae();
  if (*(int *)(&DAT_00458d58 + DAT_00458c38 * 0x10) == 0) {
    if (DAT_00457738 < DAT_0045773c) goto joined_r0x00403827;
  }
  else if ((*(int *)(&DAT_00458d58 + DAT_00458c38 * 0x10) == 1) && (DAT_0045773c < DAT_00457738)) {
joined_r0x00403827:
    if (DAT_004729c4 == 0) {
      DAT_004729c4 = 1;
      FUN_004104bc(0x2f,0);
    }
  }
  DAT_00457738 = DAT_0045773c;
LAB_00403867:
  FUN_00403f56();
  return;
}


