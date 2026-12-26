
/* ==== play_sound_buffer @ 0041a684 ==== 
 * signature: undefined4 __watcall play_sound_buffer(undefined4 param_1, undefined4 param_2)
 * body: 0041a684-0041a6cf;0041a6d3-0041a716;0041a71a-0041a722
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 0041a6d0-0041a6d2 0041a717-0041a719
 */

undefined4 __watcall play_sound_buffer(uint param_1,undefined4 param_2)

{
  int iVar1;
  longlong *plVar2;
  byte *extraout_ECX;
  byte *extraout_ECX_00;
  byte *pbVar3;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  int *piVar4;
  undefined1 auStack_10 [4];
  
  if (DAT_00476490 != 0) {
    piVar4 = *(int **)(DAT_00476474 + 0x28 + param_1 * 0x40);
    iVar1 = (**(code **)(*piVar4 + 0x24))(piVar4,auStack_10);
    if (iVar1 != 0) {
      pbVar3 = extraout_ECX;
      plVar2 = (longlong *)ds_error_string();
                    /* WARNING: Subroutine does not return */
      fatal_exit(plVar2,extraout_EDX,param_1,pbVar3);
    }
    if (((uint)piVar4 & 1) != 1) {
      piVar4 = *(int **)(DAT_00476474 + 0x28 + param_1 * 0x40);
      iVar1 = (**(code **)(*piVar4 + 0x30))(piVar4,0,0,param_2);
      if (iVar1 != 0) {
        pbVar3 = extraout_ECX_00;
        plVar2 = (longlong *)ds_error_string();
                    /* WARNING: Subroutine does not return */
        fatal_exit(plVar2,extraout_EDX_00,param_1,pbVar3);
      }
    }
  }
  return 0;
}


