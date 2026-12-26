
/* ==== xvga_check_lock_ability @ 0040cb3e ==== 
 * signature: undefined __watcall xvga_check_lock_ability(undefined4 param_1)
 * body: 0040cb3e-0040cb95;0040cb99-0040cbe4
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 0040cb96-0040cb98 0040cb96-0040cb98
 */

void __watcall xvga_check_lock_ability(byte *param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 local_7c [27];
  
  if ((DAT_00438170 != 0) && (param_1 == (byte *)0x0)) {
    FUN_0040c595();
    return;
  }
  piVar2 = DAT_00438130;
  if (((param_1 != (byte *)0x0) && (piVar2 = DAT_00438134, (byte *)0x1 < param_1)) &&
     (piVar2 = DAT_00438138, param_1 != (byte *)0x2)) {
                    /* WARNING: Subroutine does not return */
    fatal_exit(param_1);
  }
  memset_(local_7c,0);
  local_7c[0] = 0x6c;
  iVar1 = (**(code **)(*piVar2 + 100))(piVar2,0,local_7c,1,0);
  if ((iVar1 == 0) && (iVar1 = (**(code **)(*piVar2 + 0x80))(piVar2,0), iVar1 == 0)) {
    FUN_0040c595();
    return;
  }
  FUN_0040c595();
  return;
}


