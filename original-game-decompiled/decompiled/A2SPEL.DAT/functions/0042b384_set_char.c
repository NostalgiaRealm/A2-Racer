
/* ==== set_char @ 0042b384 ==== 
 * signature: undefined __watcall set_char(undefined4 param_1, uint param_2, int param_3, int param_4, int param_5)
 * body: 0042b384-0042b563
 */

/* WARNING: Removing unreachable block (ram,0x0042b55a) */
/* WARNING: Removing unreachable block (ram,0x0042b3f8) */

void __watcall set_char(longlong *param_1,uint param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  int iVar2;
  byte *extraout_ECX;
  int extraout_EDX;
  int extraout_EDX_00;
  int extraout_EDX_01;
  int iVar3;
  undefined8 uVar4;
  int in_stack_00000008;
  int in_stack_0000000c;
  int local_10;
  
  if (param_1 == (longlong *)0x0) {
    get_surface_ptr(DAT_00475f24,param_2,param_3);
    iVar1 = DAT_00475f30;
    iVar3 = extraout_EDX;
  }
  else if (param_1 < (longlong *)0x2) {
    get_surface_ptr(DAT_00475f28,param_2,param_3);
    iVar1 = DAT_00475f34;
    iVar3 = extraout_EDX_00;
  }
  else {
    if (param_1 != (longlong *)0x2) {
                    /* WARNING: Subroutine does not return */
      fatal_exit(param_1,param_2,param_3,(byte *)param_4);
    }
    get_surface_ptr(DAT_00475f2c,param_2,param_3);
    iVar1 = DAT_00475f38;
    iVar3 = extraout_EDX_01;
  }
  if (in_stack_0000000c == 0) {
    local_10 = 0;
    iVar2 = param_5;
  }
  else {
    local_10 = 0;
    if (DAT_00480d58 == 0) {
                    /* WARNING: Subroutine does not return */
      fatal_exit((longlong *)0x0,iVar3,param_3,(byte *)param_4);
    }
    if (param_3 + param_5 < (int)DAT_00480d5c) {
      return;
    }
    if (DAT_00480d64 < param_3) {
      return;
    }
    if ((int)(param_4 + in_stack_00000008) < (int)DAT_00480d60) {
      return;
    }
    if (DAT_00480d68 < param_4) {
      return;
    }
    if (param_4 < (int)DAT_00480d60) {
      iVar3 = iVar3 + param_5 * ((int)DAT_00480d60 - param_4);
      in_stack_00000008 = in_stack_00000008 - ((int)DAT_00480d60 - param_4);
      param_4 = (int)DAT_00480d60;
      if (in_stack_00000008 < 1) {
        return;
      }
    }
    if ((DAT_00480d68 < (int)(param_4 + in_stack_00000008)) &&
       (in_stack_00000008 = DAT_00480d68 - param_4, in_stack_00000008 < 1)) {
      return;
    }
    if (param_3 < (int)DAT_00480d5c) {
      local_10 = DAT_00480d5c - param_3;
      param_5 = param_5 - local_10;
      iVar3 = iVar3 + local_10;
      param_3 = DAT_00480d5c;
      if (param_5 < 1) {
        return;
      }
    }
    iVar2 = param_5;
    if (DAT_00480d64 < param_3 + param_5) {
      iVar2 = DAT_00480d64 - param_3;
      local_10 = param_5 - iVar2;
      if (iVar2 < 1) {
        return;
      }
    }
  }
  uVar4 = FUN_004311cc(param_4,iVar3,iVar2,in_stack_00000008,local_10,iVar1);
  if (((param_1 != (longlong *)0x0) && ((longlong *)0x1 < param_1)) && (param_1 != (longlong *)0x2))
  {
                    /* WARNING: Subroutine does not return */
    fatal_exit((longlong *)uVar4,(int)((ulonglong)uVar4 >> 0x20),param_3,extraout_ECX);
  }
  reset_surface_ptr_2();
  return;
}


