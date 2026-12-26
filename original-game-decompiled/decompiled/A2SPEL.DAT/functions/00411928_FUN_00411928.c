
/* ==== FUN_00411928 @ 00411928 ==== 
 * signature: longlong __watcall FUN_00411928(longlong * __return_storage_ptr__, undefined4 param_1, int param_2)
 * body: 00411928-0041194d;00411951-004119a2;004119a6-00411aa8
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 0041194e-00411950 004119a3-004119a5
 */

longlong * __watcall FUN_00411928(longlong *__return_storage_ptr__,int param_1,int param_2)

{
  uint uVar1;
  float fVar2;
  longlong *plVar3;
  undefined4 uVar4;
  LPCSTR extraout_EDX;
  uint uVar5;
  int iVar6;
  longlong lVar7;
  float local_20;
  int local_1c;
  
  if ((-1 < (int)__return_storage_ptr__) && ((int)__return_storage_ptr__ < 6)) {
    uVar1 = *(uint *)(&DAT_00458d58 + DAT_00458c38 * 0x10);
    if (uVar1 == 0) {
      iVar6 = 8;
      fVar2 = -20.0;
      local_1c = -1;
    }
    else {
      if (uVar1 != 1) {
                    /* WARNING: Subroutine does not return */
        fatal_exit(__return_storage_ptr__,param_1,param_2,(byte *)param_1);
      }
      iVar6 = 2;
      fVar2 = 20.0;
      local_1c = 1;
    }
    if (param_1 % 2 == 1) {
      local_20 = 1.0;
    }
    else {
      local_20 = -1.0;
    }
    uVar5 = param_2 - ((param_1 + -1) / 2 + 1) * local_1c;
    local_1c = (param_1 % 2) * local_1c;
    if (__return_storage_ptr__ == (longlong *)0x0) {
      uVar4 = DAT_0047657c;
      debugmsg(uVar5,local_1c,(byte *)0x2);
      lVar7 = FUN_00401f79(uVar4,uVar5,local_20 * fVar2);
      plVar3 = (longlong *)lVar7;
    }
    else {
      FUN_0040684c(iVar6 + local_1c,uVar1,local_20 * fVar2);
      set_ini_filename(s_a2_ini_0044624d,0x446254);
      iVar6 = read_ini_value_setting(&DAT_0044625f,extraout_EDX);
      plVar3 = DAT_00473008;
      *(float *)(DAT_0047513c + 8 +
                (int)DAT_00473008[(int)__return_storage_ptr__ * 0x20 + 0x1c] * 0x1c) = (float)iVar6;
    }
    return plVar3;
  }
                    /* WARNING: Subroutine does not return */
  fatal_exit(__return_storage_ptr__,param_1,param_2,(byte *)param_1);
}


