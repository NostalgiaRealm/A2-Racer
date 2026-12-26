
/* ==== blt_scr_2_scr @ 00414d4f ==== 
 * signature: undefined __fastcall blt_scr_2_scr(int param_1, uint param_2, int param_3, int param_4)
 * body: 00414d4f-00414e3a;00414e43-00414f77
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 00414e3b-00414e42 00414e3b-00414e42
 */

/* WARNING: Removing unreachable block (ram,0x00414f6a) */

void __fastcall blt_scr_2_scr(int param_1,uint param_2,int param_3,int param_4)

{
  uint in_EAX;
  int unaff_EBX;
  undefined8 uVar1;
  int local_1c;
  byte *local_18;
  int local_14;
  int local_10;
  
  if ((((-1 < param_3) && (unaff_EBX <= DAT_00435b64)) && (-1 < param_4)) &&
     ((param_1 <= DAT_00435b68 && (in_EAX != param_2)))) {
    if (unaff_EBX < 0) {
      unaff_EBX = 0;
    }
    if (param_1 < 0) {
      param_1 = 0;
    }
    if (DAT_00435b68 < param_4) {
      param_4 = DAT_00435b68;
    }
    if (DAT_00435b64 < param_3) {
      param_3 = DAT_00435b64;
    }
    if ((unaff_EBX < param_3) && (param_1 < param_4)) {
      local_1c = unaff_EBX;
      local_18 = (byte *)param_1;
      local_14 = param_3;
      local_10 = param_4;
      if (param_2 == 0) {
        if (in_EAX == 1) {
          uVar1 = (**(code **)(*DAT_00438130 + 0x1c))
                            (DAT_00438130,unaff_EBX,param_1,DAT_00438134,&local_1c,0);
          if ((undefined8 *)uVar1 != (undefined8 *)0x0) {
            param_1 = (int)dd_error_string((undefined8 *)uVar1,(int)((ulonglong)uVar1 >> 0x20),
                                           unaff_EBX);
LAB_00414e36:
                    /* WARNING: Subroutine does not return */
            fatal_exit((byte *)param_1);
          }
        }
        else {
          uVar1 = (**(code **)(*DAT_00438130 + 0x1c))
                            (DAT_00438130,unaff_EBX,param_1,DAT_00438138,&local_1c,0);
          if ((undefined8 *)uVar1 != (undefined8 *)0x0) {
            param_1 = (int)dd_error_string((undefined8 *)uVar1,(int)((ulonglong)uVar1 >> 0x20),
                                           unaff_EBX);
            goto LAB_00414e36;
          }
        }
      }
      else if (param_2 < 2) {
        if (in_EAX == 0) {
          uVar1 = (**(code **)(*DAT_00438134 + 0x1c))
                            (DAT_00438134,unaff_EBX,param_1,DAT_00438130,&local_1c);
          if ((undefined8 *)uVar1 != (undefined8 *)0x0) {
            param_1 = (int)dd_error_string((undefined8 *)uVar1,(int)((ulonglong)uVar1 >> 0x20),
                                           unaff_EBX);
            goto LAB_00414e36;
          }
        }
        else {
          uVar1 = (**(code **)(*DAT_00438134 + 0x1c))
                            (DAT_00438134,unaff_EBX,param_1,DAT_00438138,&local_1c,0);
          if ((undefined8 *)uVar1 != (undefined8 *)0x0) {
            param_1 = (int)dd_error_string((undefined8 *)uVar1,(int)((ulonglong)uVar1 >> 0x20),
                                           unaff_EBX);
            goto LAB_00414e36;
          }
        }
      }
      else {
        if (param_2 != 2) goto LAB_00414e36;
        if (in_EAX == 0) {
          uVar1 = (**(code **)(*DAT_00438138 + 0x1c))
                            (DAT_00438138,unaff_EBX,param_1,DAT_00438130,&local_1c);
          if ((undefined8 *)uVar1 != (undefined8 *)0x0) {
            param_1 = (int)dd_error_string((undefined8 *)uVar1,(int)((ulonglong)uVar1 >> 0x20),
                                           unaff_EBX);
            goto LAB_00414e36;
          }
        }
        else {
          uVar1 = (**(code **)(*DAT_00438138 + 0x1c))
                            (DAT_00438138,unaff_EBX,param_1,DAT_00438134,&local_1c,0);
          if ((undefined8 *)uVar1 != (undefined8 *)0x0) {
            param_1 = (int)dd_error_string((undefined8 *)uVar1,(int)((ulonglong)uVar1 >> 0x20),
                                           unaff_EBX);
            goto LAB_00414e36;
          }
        }
      }
    }
  }
  return;
}


