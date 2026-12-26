
/* ==== xvga_check_lock_ability @ 0041548e ==== 
 * signature: undefined __watcall xvga_check_lock_ability(undefined4 param_1, uint param_2)
 * body: 0041548e-004154e5;004154e9-00415534
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004154e6-004154e8
 */

undefined4 __watcall xvga_check_lock_ability(longlong *param_1,uint param_2)

{
  int iVar1;
  undefined4 uVar2;
  byte *in_ECX;
  uint in_EBX;
  int *piVar3;
  undefined4 local_7c [27];
  
  if ((DAT_00475f64 == 0) || (param_1 != (longlong *)0x0)) {
    piVar3 = DAT_00475f24;
    if ((param_1 != (longlong *)0x0) &&
       ((piVar3 = DAT_00475f28, (longlong *)0x1 < param_1 &&
        (piVar3 = DAT_00475f2c, param_1 != (longlong *)0x2)))) {
                    /* WARNING: Subroutine does not return */
      fatal_exit(param_1,param_2,in_EBX,in_ECX);
    }
    memset_(local_7c,0);
    local_7c[0] = 0x6c;
    iVar1 = (**(code **)(*piVar3 + 100))(piVar3,0,local_7c,1,0);
    if ((iVar1 == 0) && (iVar1 = (**(code **)(*piVar3 + 0x80))(piVar3,0), iVar1 == 0)) {
      uVar2 = 1;
    }
    else {
      uVar2 = 0;
    }
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}


