
/* ==== set_char @ 00414f78 ==== 
 * signature: undefined __watcall set_char(undefined4 param_1, undefined4 param_2, int param_3, int param_4, int param_5)
 * body: 00414f78-00415157
 */

/* WARNING: Removing unreachable block (ram,0x0041514e) */
/* WARNING: Removing unreachable block (ram,0x00414fec) */

void __watcall set_char(byte *param_1,undefined4 param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  int iVar2;
  int extraout_EDX;
  int extraout_EDX_00;
  int extraout_EDX_01;
  int iVar3;
  undefined8 uVar4;
  int in_stack_00000008;
  int in_stack_0000000c;
  int local_10;
  
  if (param_1 == (byte *)0x0) {
    get_surface_ptr(DAT_00438130,param_2,param_3);
    iVar1 = DAT_0043813c;
    iVar3 = extraout_EDX;
  }
  else if (param_1 < (byte *)0x2) {
    get_surface_ptr(DAT_00438134,param_2,param_3);
    iVar1 = DAT_00438140;
    iVar3 = extraout_EDX_00;
  }
  else {
    if (param_1 != (byte *)0x2) {
                    /* WARNING: Subroutine does not return */
      fatal_exit(param_1);
    }
    get_surface_ptr(DAT_00438138,param_2,param_3);
    iVar1 = DAT_00438144;
    iVar3 = extraout_EDX_01;
  }
  if (in_stack_0000000c == 0) {
    local_10 = 0;
    iVar2 = param_5;
  }
  else {
    local_10 = 0;
    if (DAT_0043847c == 0) {
                    /* WARNING: Subroutine does not return */
      fatal_exit((byte *)0x0);
    }
    if (param_3 + param_5 < DAT_00438480) {
      return;
    }
    if (DAT_00438488 < param_3) {
      return;
    }
    if (in_stack_00000008 + param_4 < DAT_00438484) {
      return;
    }
    if (DAT_0043848c < param_4) {
      return;
    }
    if (param_4 < DAT_00438484) {
      iVar3 = iVar3 + param_5 * (DAT_00438484 - param_4);
      in_stack_00000008 = in_stack_00000008 - (DAT_00438484 - param_4);
      param_4 = DAT_00438484;
      if (in_stack_00000008 < 1) {
        return;
      }
    }
    if ((DAT_0043848c < in_stack_00000008 + param_4) &&
       (in_stack_00000008 = DAT_0043848c - param_4, in_stack_00000008 < 1)) {
      return;
    }
    if (param_3 < DAT_00438480) {
      local_10 = DAT_00438480 - param_3;
      param_5 = param_5 - local_10;
      iVar3 = iVar3 + local_10;
      param_3 = DAT_00438480;
      if (param_5 < 1) {
        return;
      }
    }
    iVar2 = param_5;
    if (DAT_00438488 < param_3 + param_5) {
      iVar2 = DAT_00438488 - param_3;
      local_10 = param_5 - iVar2;
      if (iVar2 < 1) {
        return;
      }
    }
  }
  uVar4 = c_blt_sprite_(param_4,iVar3,iVar2,in_stack_00000008,local_10,iVar1);
  if (((param_1 != (byte *)0x0) && ((byte *)0x1 < param_1)) && (param_1 != (byte *)0x2)) {
                    /* WARNING: Subroutine does not return */
    fatal_exit((byte *)uVar4);
  }
  reset_surface_ptr_2();
  return;
}


