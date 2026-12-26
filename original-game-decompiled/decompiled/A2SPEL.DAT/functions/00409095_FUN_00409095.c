
/* ==== FUN_00409095 @ 00409095 ==== 
 * signature: undefined8 __watcall FUN_00409095(undefined8 * __return_storage_ptr__, undefined4 param_1, uint param_2)
 * body: 00409095-004090b4;004090b8-00409118
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004090b5-004090b7
 */

undefined8 * __watcall
FUN_00409095(undefined8 *__return_storage_ptr__,undefined4 param_1,uint param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined8 *puVar3;
  byte *in_ECX;
  int *extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 *puVar4;
  
  if (DAT_004731e0 == 0) {
                    /* WARNING: Subroutine does not return */
    fatal_exit(__return_storage_ptr__,param_1,param_2,in_ECX);
  }
  disable_mem_images((longlong *)&DAT_0047710c,&DAT_00458a14,param_2);
  reset_anim_base();
  add_array_to_anim_base(&DAT_00458a54,extraout_EDX);
  file_path();
  puVar4 = &DAT_0047710c;
  uVar1 = file_path();
  iVar2 = use_mem_images(uVar1);
  puVar3 = (undefined8 *)0x0;
  if (iVar2 != 0) {
    disable_mem_images((longlong *)&DAT_0047710c,extraout_EDX_00,(uint)puVar4);
    puVar3 = (undefined8 *)0x7d0;
  }
  return puVar3;
}


