
/* ==== FUN_0040914c @ 0040914c ==== 
 * signature: undefined8 __watcall FUN_0040914c(undefined8 * __return_storage_ptr__, undefined4 param_1, undefined4 param_2)
 * body: 0040914c-0040919a;004091a0-004091be
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 0040919b-0040919f
 */

undefined8 * __watcall
FUN_0040914c(undefined8 *__return_storage_ptr__,undefined4 param_1,uint param_2)

{
  longlong *plVar1;
  byte *in_ECX;
  uint extraout_EDX;
  uint extraout_EDX_00;
  uint extraout_EDX_01;
  uint extraout_EDX_02;
  uint uVar2;
  bool bVar3;
  
  plVar1 = init_anims_2((longlong *)0x2,__return_storage_ptr__,param_2);
  if (DAT_00458c20 == 0) {
    if (DAT_00458c28 == (longlong *)0x0) {
      plVar1 = FUN_00409095((undefined8 *)0x0,extraout_EDX,param_2);
      uVar2 = extraout_EDX_02;
    }
    else {
      plVar1 = DAT_00458c28;
      uVar2 = extraout_EDX;
      if (DAT_00458c28 == (longlong *)0x1) {
        plVar1 = FUN_00408fe1((undefined8 *)0x1,extraout_EDX,param_2);
        uVar2 = extraout_EDX_01;
      }
    }
  }
  else {
    plVar1 = FUN_00408f1a(plVar1,extraout_EDX,param_2);
    uVar2 = extraout_EDX_00;
  }
  if (uVar2 == 0) {
    bVar3 = true;
  }
  else {
    if (uVar2 < 2) {
      DAT_00458c04 = 1;
      return (undefined8 *)0x1;
    }
    bVar3 = uVar2 == 2;
  }
  if (bVar3) {
    DAT_00458c04 = uVar2;
    return (undefined8 *)0x1;
  }
                    /* WARNING: Subroutine does not return */
  fatal_exit(plVar1,uVar2,param_2,in_ECX);
}


