
/* ==== stop_3dsound_buffer @ 0041b75d ==== 
 * signature: longlong __watcall stop_3dsound_buffer(longlong * __return_storage_ptr__, undefined4 param_1, uint param_2)
 * body: 0041b75d-0041b79d;0041b7a1-0041b7de;0041b7e2-0041b81f;0041b823-0041b855
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 0041b79e-0041b7a0 0041b7df-0041b7e1 0041b820-0041b822
 */

longlong * __watcall
stop_3dsound_buffer(longlong *__return_storage_ptr__,undefined4 param_1,uint param_2)

{
  undefined8 *__return_storage_ptr___00;
  int iVar1;
  longlong *plVar2;
  byte *in_ECX;
  byte *extraout_ECX;
  byte *extraout_ECX_00;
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
    if (*(int *)(DAT_00476474 + (int)__return_storage_ptr__ * 8 + 6) != 0) {
      piVar4 = *(int **)(DAT_00476474 + (int)__return_storage_ptr__ * 8 + 5);
      iVar1 = (**(code **)(*piVar4 + 0x24))(piVar4,auStack_14);
      if (iVar1 != 0) {
        pbVar3 = extraout_ECX;
        plVar2 = (longlong *)ds_error_string();
                    /* WARNING: Subroutine does not return */
        fatal_exit(plVar2,extraout_EDX,(uint)__return_storage_ptr__,pbVar3);
      }
      if (((uint)piVar4 & 1) == 1) {
        iVar1 = (**(code **)(**(int **)(DAT_00476474 + (int)__return_storage_ptr__ * 8 + 5) + 0x48))
                          (*(int **)(DAT_00476474 + (int)__return_storage_ptr__ * 8 + 5));
        if (iVar1 != 0) {
          pbVar3 = extraout_ECX_00;
          plVar2 = (longlong *)ds_error_string();
                    /* WARNING: Subroutine does not return */
          fatal_exit(plVar2,extraout_EDX_00,(uint)__return_storage_ptr__,pbVar3);
        }
        piVar4 = *(int **)((int)__return_storage_ptr__ * 0x40 + 0x2c + (int)DAT_00476474);
        (**(code **)(*piVar4 + 8))(piVar4);
        (**(code **)(**(int **)(DAT_00476474 + (int)__return_storage_ptr__ * 8 + 5) + 8))
                  (*(int **)(DAT_00476474 + (int)__return_storage_ptr__ * 8 + 5));
        __return_storage_ptr___00 = DAT_00476474;
        *(undefined4 *)(DAT_00476474 + (int)__return_storage_ptr__ * 8 + 6) = 0;
        plVar2 = FUN_0041970b(__return_storage_ptr___00,extraout_EDX_01,
                              (int)__return_storage_ptr__ * 0x40);
        return plVar2;
      }
    }
  }
  return (longlong *)0x0;
}


