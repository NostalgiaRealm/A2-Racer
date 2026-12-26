
/* ==== get_surface_ptr_3 @ 00414ef7 ==== 
 * signature: undefined __watcall get_surface_ptr_3(undefined4 param_1, undefined4 * param_2)
 * body: 00414ef7-00414f64;00414f68-00414fad;00414fb1-00414fcc
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 00414f65-00414f67 00414fae-00414fb0
 */

/* WARNING: Removing unreachable block (ram,0x00414fcb) */

undefined4 __watcall get_surface_ptr_3(longlong *param_1,undefined4 *param_2)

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
  uVar5 = (**(code **)(*piVar2 + 100))(piVar2,0,local_7c,1);
  if ((undefined8 *)uVar5 == (undefined8 *)0x0) {
    *param_2 = 0;
    return uStack_6c;
  }
  pbVar3 = extraout_ECX;
  __return_storage_ptr__ =
       dd_error_string((undefined8 *)uVar5,(int)((ulonglong)uVar5 >> 0x20),uVar4);
                    /* WARNING: Subroutine does not return */
  fatal_exit(__return_storage_ptr__,extraout_EDX,uVar4,pbVar3);
}


