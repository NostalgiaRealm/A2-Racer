
/* ==== load_sound_buffer @ 0040f0a3 ==== 
 * signature: undefined4 __watcall load_sound_buffer(undefined4 param_1, uint param_2)
 * body: 0040f0a3-0040f236
 */

undefined4 __watcall load_sound_buffer(int param_1,uint param_2)

{
  int *piVar1;
  byte *__return_storage_ptr__;
  longlong *plVar2;
  undefined8 *puVar3;
  byte *pbVar4;
  undefined4 uVar5;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  undefined4 extraout_EDX_02;
  byte *pbVar6;
  undefined4 local_18;
  
  if (DAT_004381b0 == 0) {
    return 0xffffffff;
  }
  __return_storage_ptr__ = (byte *)search_sound_buffer(param_1);
  if (__return_storage_ptr__ == (byte *)0xffffffff) {
    plVar2 = get_free_buffer_2((longlong *)0x0,extraout_EDX,0xffffffff);
    uVar5 = extraout_EDX_00;
    if (plVar2 == (longlong *)0xffffffff) {
      plVar2 = (longlong *)delete_sound_buffer();
      uVar5 = extraout_EDX_01;
    }
                    /* WARNING: Subroutine does not return */
    debugmsg(plVar2,uVar5,(byte *)plVar2);
  }
  local_18 = 1;
  pbVar6 = __return_storage_ptr__;
  puVar3 = sound_buffer_busy((undefined8 *)__return_storage_ptr__,extraout_EDX,
                             __return_storage_ptr__);
  pbVar4 = (byte *)0x0;
  if (puVar3 != (undefined8 *)0x0) {
    pbVar4 = (byte *)search_sound_buffer(param_1);
    pbVar6 = pbVar4;
    if (pbVar4 == (byte *)0xffffffff) {
      pbVar4 = (byte *)get_free_buffer_2((longlong *)0x0,extraout_EDX_02,0xffffffff);
      if (pbVar4 == (byte *)0xffffffff) {
        pbVar4 = (byte *)delete_sound_buffer();
      }
      local_18 = 0;
      pbVar6 = pbVar4;
    }
  }
  if (local_18 == 0) {
    if (pbVar6 == __return_storage_ptr__) {
                    /* WARNING: Subroutine does not return */
      fatal_exit(pbVar4);
    }
                    /* WARNING: Subroutine does not return */
    debugmsg(pbVar4,pbVar6,pbVar6);
  }
  if ((param_2 & 4) != 0) {
    *(undefined4 *)(DAT_00438194 + 0x38 + (int)pbVar6 * 0x40) = 1000000;
    uVar5 = FUN_0040eea8();
    return uVar5;
  }
  piVar1 = (int *)(DAT_00438194 + 0x38 + (int)pbVar6 * 0x40);
  *piVar1 = *piVar1 + 1;
  uVar5 = FUN_0040eea8();
  return uVar5;
}


