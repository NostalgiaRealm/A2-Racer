
/* ==== ms_print_hiscore @ 00407a2f ==== 
 * signature: undefined8 __watcall ms_print_hiscore(undefined8 * __return_storage_ptr__, int param_1, int param_2)
 * body: 00407a2f-00407acc;00407b60-00407b73
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 00407acd-00407b5f 00407b74-00407b7a 00407acd-00407b5f 00407b74-00407b7a
 */

undefined8 * __watcall ms_print_hiscore(undefined8 *__return_storage_ptr__,int param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined8 *puVar3;
  int in_ECX;
  undefined4 extraout_EDX;
  
  if (in_ECX == 0) {
    uVar1 = 0xafaff;
    uVar2 = 0xa0ffa;
  }
  else {
    uVar1 = 0;
    uVar2 = 0;
  }
  if (*(short *)((int)__return_storage_ptr__ + 0x26) != 0) {
    uVar1 = uVar2;
  }
  puVar3 = (undefined8 *)xvga_set_font_colors(2,uVar1);
  puVar3 = win_print_xy(puVar3,extraout_EDX,1,__return_storage_ptr__,1,param_1 + 0x2c,
                        (byte *)(param_2 + 0xb1));
                    /* WARNING: Subroutine does not return */
  win_bprintf(puVar3,param_1 + 0x52);
}


