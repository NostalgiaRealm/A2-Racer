
/* ==== get_surface_ptr_2 @ 00414e29 ==== 
 * signature: undefined __watcall get_surface_ptr_2(undefined4 param_1, uint param_2)
 * body: 00414e29-00414e94;00414e98-00414edd;00414ee1-00414ef6
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 00414e95-00414e97 00414ede-00414ee0
 */

/* WARNING: Removing unreachable block (ram,0x00414ef5) */

undefined4 __watcall get_surface_ptr_2(longlong *param_1,uint param_2)

{
  int iVar1;
  longlong *__return_storage_ptr__;
  byte *in_ECX;
  int *piVar2;
  byte *extraout_ECX;
  byte *pbVar3;
  undefined4 extraout_EDX;
  uint in_EBX;
  uint uVar4;
  undefined8 uVar5;
  undefined4 local_7c [4];
  undefined4 uStack_6c;
  
  if (param_1 == (longlong *)0x0) {
    piVar2 = DAT_00475f24;
    if (DAT_00475f3c == 0) {
      return 0;
    }
  }
  else {
    piVar2 = DAT_00475f28;
    iVar1 = DAT_00475f40;
    if (((longlong *)0x1 < param_1) &&
       (piVar2 = DAT_00475f2c, iVar1 = DAT_00475f44, param_1 != (longlong *)0x2)) {
                    /* WARNING: Subroutine does not return */
      fatal_exit(param_1,param_2,in_EBX,in_ECX);
    }
    if (iVar1 == 0) {
      return 0;
    }
  }
  uVar4 = 0x6c;
  memset_(local_7c,0);
  local_7c[0] = 0x6c;
  uVar5 = (**(code **)(*piVar2 + 100))(piVar2,0,local_7c,1,0);
  if ((undefined8 *)uVar5 == (undefined8 *)0x0) {
    return uStack_6c;
  }
  pbVar3 = extraout_ECX;
  __return_storage_ptr__ =
       dd_error_string((undefined8 *)uVar5,(int)((ulonglong)uVar5 >> 0x20),uVar4);
                    /* WARNING: Subroutine does not return */
  fatal_exit(__return_storage_ptr__,extraout_EDX,uVar4,pbVar3);
}


