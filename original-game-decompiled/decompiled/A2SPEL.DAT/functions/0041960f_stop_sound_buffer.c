
/* ==== stop_sound_buffer @ 0041960f ==== 
 * signature: undefined8 __watcall stop_sound_buffer(undefined8 * __return_storage_ptr__, undefined4 param_1, uint param_2)
 * body: 0041960f-0041964f;00419653-0041968f;00419693-004196cf;004196d3-00419707
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 00419650-00419652 00419690-00419692 004196d0-004196d2 00419708-0041970a
 */

undefined8 * __watcall
stop_sound_buffer(undefined8 *__return_storage_ptr__,undefined4 param_1,uint param_2)

{
  int iVar1;
  longlong *plVar2;
  byte *in_ECX;
  byte *extraout_ECX;
  byte *extraout_ECX_00;
  byte *extraout_ECX_01;
  byte *pbVar3;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  int *piVar4;
  undefined1 auStack_14 [4];
  
  if (DAT_00476490 != 0) {
    if (((int)__return_storage_ptr__ < 0) || (DAT_00476478 < (int)__return_storage_ptr__)) {
                    /* WARNING: Subroutine does not return */
      fatal_exit(__return_storage_ptr__,param_1,(uint)__return_storage_ptr__,in_ECX);
    }
    iVar1 = DAT_00476474 + (int)__return_storage_ptr__ * 0x40;
    if (*(int *)(iVar1 + 0x30) != 0) {
      piVar4 = *(int **)(iVar1 + 0x28);
      iVar1 = (**(code **)(*piVar4 + 0x24))(piVar4,auStack_14);
      if (iVar1 != 0) {
        pbVar3 = extraout_ECX;
        plVar2 = (longlong *)ds_error_string();
                    /* WARNING: Subroutine does not return */
        fatal_exit(plVar2,extraout_EDX,(uint)__return_storage_ptr__,pbVar3);
      }
      if (((uint)piVar4 & 1) == 1) {
        piVar4 = *(int **)((int)__return_storage_ptr__ * 0x40 + 0x28 + DAT_00476474);
        iVar1 = (**(code **)(*piVar4 + 0x48))(piVar4);
        if (iVar1 != 0) {
          pbVar3 = extraout_ECX_00;
          plVar2 = (longlong *)ds_error_string();
                    /* WARNING: Subroutine does not return */
          fatal_exit(plVar2,extraout_EDX_00,(uint)__return_storage_ptr__,pbVar3);
        }
        piVar4 = *(int **)(DAT_00476474 + 0x28 + (int)__return_storage_ptr__ * 0x40);
        iVar1 = (**(code **)(*piVar4 + 0x34))(piVar4,0);
        if (iVar1 == 0) {
          return (undefined8 *)0x1;
        }
        pbVar3 = extraout_ECX_01;
        plVar2 = (longlong *)ds_error_string();
                    /* WARNING: Subroutine does not return */
        fatal_exit(plVar2,extraout_EDX_01,(uint)__return_storage_ptr__,pbVar3);
      }
    }
  }
  return (undefined8 *)0x0;
}


