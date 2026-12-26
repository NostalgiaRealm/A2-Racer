
/* ==== blt_scr_2_scr @ 0042b15b ==== 
 * signature: undefined __fastcall blt_scr_2_scr(int param_1, uint param_2, int param_3, int param_4)
 * body: 0042b15b-0042b246;0042b24f-0042b383
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 0042b247-0042b24e
 */

/* WARNING: Removing unreachable block (ram,0x0042b376) */

void __fastcall blt_scr_2_scr(int param_1,uint param_2,int param_3,int param_4)

{
  uint in_EAX;
  byte *extraout_ECX;
  byte *extraout_ECX_00;
  byte *extraout_ECX_01;
  byte *extraout_ECX_02;
  byte *extraout_ECX_03;
  byte *extraout_ECX_04;
  uint extraout_EDX;
  uint extraout_EDX_00;
  uint extraout_EDX_01;
  uint extraout_EDX_02;
  uint extraout_EDX_03;
  uint extraout_EDX_04;
  uint unaff_EBX;
  undefined8 uVar1;
  uint local_1c;
  longlong *local_18;
  int local_14;
  byte *local_10;
  
  if ((((-1 < param_3) && ((int)unaff_EBX <= DAT_004592e4)) && (-1 < param_4)) &&
     ((param_1 <= (int)DAT_004592e8 && (in_EAX != param_2)))) {
    if ((int)unaff_EBX < 0) {
      unaff_EBX = 0;
    }
    if (param_1 < 0) {
      param_1 = 0;
    }
    if ((int)DAT_004592e8 < param_4) {
      param_4 = (int)DAT_004592e8;
    }
    if (DAT_004592e4 < param_3) {
      param_3 = DAT_004592e4;
    }
    if (((int)unaff_EBX < param_3) && (param_1 < param_4)) {
      local_1c = unaff_EBX;
      local_18 = (longlong *)param_1;
      local_14 = param_3;
      local_10 = (byte *)param_4;
      if (param_2 == 0) {
        if (in_EAX == 1) {
          uVar1 = (**(code **)(*DAT_00475f24 + 0x1c))
                            (DAT_00475f24,unaff_EBX,param_1,DAT_00475f28,&local_1c,0);
          if ((undefined8 *)uVar1 != (undefined8 *)0x0) {
            param_4 = (int)extraout_ECX;
            param_1 = (int)dd_error_string((undefined8 *)uVar1,(int)((ulonglong)uVar1 >> 0x20),
                                           unaff_EBX);
            param_2 = extraout_EDX;
LAB_0042b242:
                    /* WARNING: Subroutine does not return */
            fatal_exit((longlong *)param_1,param_2,unaff_EBX,(byte *)param_4);
          }
        }
        else {
          uVar1 = (**(code **)(*DAT_00475f24 + 0x1c))
                            (DAT_00475f24,unaff_EBX,param_1,DAT_00475f2c,&local_1c,0);
          if ((undefined8 *)uVar1 != (undefined8 *)0x0) {
            param_4 = (int)extraout_ECX_00;
            param_1 = (int)dd_error_string((undefined8 *)uVar1,(int)((ulonglong)uVar1 >> 0x20),
                                           unaff_EBX);
            param_2 = extraout_EDX_00;
            goto LAB_0042b242;
          }
        }
      }
      else if (param_2 < 2) {
        if (in_EAX == 0) {
          uVar1 = (**(code **)(*DAT_00475f28 + 0x1c))
                            (DAT_00475f28,unaff_EBX,param_1,DAT_00475f24,&local_1c);
          if ((undefined8 *)uVar1 != (undefined8 *)0x0) {
            param_4 = (int)extraout_ECX_01;
            param_1 = (int)dd_error_string((undefined8 *)uVar1,(int)((ulonglong)uVar1 >> 0x20),
                                           unaff_EBX);
            param_2 = extraout_EDX_01;
            goto LAB_0042b242;
          }
        }
        else {
          uVar1 = (**(code **)(*DAT_00475f28 + 0x1c))
                            (DAT_00475f28,unaff_EBX,param_1,DAT_00475f2c,&local_1c,0);
          if ((undefined8 *)uVar1 != (undefined8 *)0x0) {
            param_4 = (int)extraout_ECX_02;
            param_1 = (int)dd_error_string((undefined8 *)uVar1,(int)((ulonglong)uVar1 >> 0x20),
                                           unaff_EBX);
            param_2 = extraout_EDX_02;
            goto LAB_0042b242;
          }
        }
      }
      else {
        if (param_2 != 2) goto LAB_0042b242;
        if (in_EAX == 0) {
          uVar1 = (**(code **)(*DAT_00475f2c + 0x1c))
                            (DAT_00475f2c,unaff_EBX,param_1,DAT_00475f24,&local_1c);
          if ((undefined8 *)uVar1 != (undefined8 *)0x0) {
            param_4 = (int)extraout_ECX_03;
            param_1 = (int)dd_error_string((undefined8 *)uVar1,(int)((ulonglong)uVar1 >> 0x20),
                                           unaff_EBX);
            param_2 = extraout_EDX_03;
            goto LAB_0042b242;
          }
        }
        else {
          uVar1 = (**(code **)(*DAT_00475f2c + 0x1c))
                            (DAT_00475f2c,unaff_EBX,param_1,DAT_00475f28,&local_1c,0);
          if ((undefined8 *)uVar1 != (undefined8 *)0x0) {
            param_4 = (int)extraout_ECX_04;
            param_1 = (int)dd_error_string((undefined8 *)uVar1,(int)((ulonglong)uVar1 >> 0x20),
                                           unaff_EBX);
            param_2 = extraout_EDX_04;
            goto LAB_0042b242;
          }
        }
      }
    }
  }
  return;
}


