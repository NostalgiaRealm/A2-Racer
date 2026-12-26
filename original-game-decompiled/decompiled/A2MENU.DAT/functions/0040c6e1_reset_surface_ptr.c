
/* ==== reset_surface_ptr @ 0040c6e1 ==== 
 * signature: undefined __watcall reset_surface_ptr(undefined4 param_1, undefined4 param_2)
 * body: 0040c6e1-0040c73c;0040c742-0040c76f;0040c773-0040c775
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 0040c73d-0040c741 0040c770-0040c772 0040c73d-0040c741 0040c770-0040c772
 */

/* WARNING: Removing unreachable block (ram,0x0040c746) */

void __watcall reset_surface_ptr(byte *param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  byte *pbVar3;
  undefined8 uVar4;
  
  piVar1 = DAT_00438130;
  iVar2 = DAT_00438148;
  if (((param_1 != (byte *)0x0) &&
      (piVar1 = DAT_00438134, iVar2 = DAT_0043814c, (byte *)0x1 < param_1)) &&
     (piVar1 = DAT_00438138, iVar2 = DAT_00438150, param_1 != (byte *)0x2)) {
                    /* WARNING: Subroutine does not return */
    fatal_exit(param_1);
  }
  if (iVar2 != 0) {
    uVar4 = (**(code **)(*piVar1 + 0x80))(piVar1,param_2);
    if ((undefined8 *)uVar4 != (undefined8 *)0x0) {
      pbVar3 = (byte *)dd_error_string((undefined8 *)uVar4,(int)((ulonglong)uVar4 >> 0x20),piVar1);
                    /* WARNING: Subroutine does not return */
      fatal_exit(pbVar3);
    }
  }
  return;
}


