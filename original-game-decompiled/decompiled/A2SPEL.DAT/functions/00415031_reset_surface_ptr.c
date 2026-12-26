
/* ==== reset_surface_ptr @ 00415031 ==== 
 * signature: undefined __watcall reset_surface_ptr(undefined4 param_1, uint param_2)
 * body: 00415031-0041508c;00415092-004150bf;004150c3-004150c5
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 0041508d-00415091 004150c0-004150c2
 */

/* WARNING: Removing unreachable block (ram,0x00415096) */

void __watcall reset_surface_ptr(longlong *param_1,uint param_2)

{
  int iVar1;
  longlong *__return_storage_ptr__;
  byte *in_ECX;
  byte *extraout_ECX;
  byte *pbVar2;
  undefined4 extraout_EDX;
  uint in_EBX;
  int *piVar3;
  undefined8 uVar4;
  
  piVar3 = DAT_00475f24;
  iVar1 = DAT_00475f3c;
  if (((param_1 != (longlong *)0x0) &&
      (piVar3 = DAT_00475f28, iVar1 = DAT_00475f40, (longlong *)0x1 < param_1)) &&
     (piVar3 = DAT_00475f2c, iVar1 = DAT_00475f44, param_1 != (longlong *)0x2)) {
                    /* WARNING: Subroutine does not return */
    fatal_exit(param_1,param_2,in_EBX,in_ECX);
  }
  if (iVar1 != 0) {
    uVar4 = (**(code **)(*piVar3 + 0x80))(piVar3,param_2);
    if ((undefined8 *)uVar4 != (undefined8 *)0x0) {
      pbVar2 = extraout_ECX;
      __return_storage_ptr__ =
           dd_error_string((undefined8 *)uVar4,(int)((ulonglong)uVar4 >> 0x20),piVar3);
                    /* WARNING: Subroutine does not return */
      fatal_exit(__return_storage_ptr__,extraout_EDX,(uint)piVar3,pbVar2);
    }
  }
  return;
}


