
/* ==== get_surface_ptr_3 @ 0040c5a7 ==== 
 * signature: undefined __watcall get_surface_ptr_3(undefined4 param_1, undefined4 * param_2)
 * body: 0040c5a7-0040c614;0040c618-0040c65d;0040c661-0040c67c
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 0040c615-0040c617 0040c65e-0040c660
 */

/* WARNING: Removing unreachable block (ram,0x0040c67b) */

undefined4 __watcall get_surface_ptr_3(byte *param_1,undefined4 *param_2)

{
  int iVar1;
  byte *pbVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  undefined4 local_7c [4];
  undefined4 uStack_6c;
  
  if (param_1 == (byte *)0x0) {
    piVar3 = DAT_00438130;
    if (DAT_00438148 == 0) {
      return 0;
    }
  }
  else {
    piVar3 = DAT_00438134;
    iVar1 = DAT_0043814c;
    if (((byte *)0x1 < param_1) &&
       (piVar3 = DAT_00438138, iVar1 = DAT_00438150, param_1 != (byte *)0x2)) {
                    /* WARNING: Subroutine does not return */
      fatal_exit(param_1);
    }
    if (iVar1 == 0) {
      return 0;
    }
  }
  uVar4 = 0x6c;
  memset_(local_7c,0);
  local_7c[0] = 0x6c;
  uVar5 = (**(code **)(*piVar3 + 100))(piVar3,0,local_7c,1);
  if ((undefined8 *)uVar5 == (undefined8 *)0x0) {
    *param_2 = 0;
    return uStack_6c;
  }
  pbVar2 = (byte *)dd_error_string((undefined8 *)uVar5,(int)((ulonglong)uVar5 >> 0x20),uVar4);
                    /* WARNING: Subroutine does not return */
  fatal_exit(pbVar2);
}


