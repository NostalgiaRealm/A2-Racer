
/* ==== load_sound_buffer @ 0041aaf3 ==== 
 * signature: undefined4 __watcall load_sound_buffer(undefined4 param_1, uint param_2)
 * body: 0041aaf3-0041abf4;0041abf8-0041ac86
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 0041abf5-0041abf7
 */

undefined4 __watcall load_sound_buffer(char *param_1,uint param_2)

{
  int *piVar1;
  char cVar2;
  longlong *__return_storage_ptr__;
  longlong *plVar3;
  int iVar4;
  undefined8 *puVar5;
  longlong *__return_storage_ptr___00;
  undefined4 uVar6;
  byte *pbVar7;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  undefined4 extraout_EDX_02;
  undefined4 extraout_EDX_03;
  undefined4 extraout_EDX_04;
  undefined4 extraout_EDX_05;
  int extraout_EDX_06;
  int extraout_EDX_07;
  char *pcVar8;
  byte *local_18;
  
  if (DAT_00476490 == 0) {
    return 0xffffffff;
  }
  __return_storage_ptr__ = (longlong *)search_sound_buffer((int)param_1);
  if (__return_storage_ptr__ == (longlong *)0xffffffff) {
    plVar3 = get_free_buffer_2((undefined8 *)0x0,extraout_EDX,0xffffffff);
    uVar6 = extraout_EDX_00;
    if (plVar3 == (longlong *)0xffffffff) {
      plVar3 = delete_sound_buffer((undefined8 *)0xffffffff);
      uVar6 = extraout_EDX_01;
    }
    debugmsg(plVar3,uVar6,(byte *)plVar3);
    iVar4 = load_wave_file(param_1,(int)plVar3);
    if (iVar4 != 0) {
      return 0xffffffff;
    }
    *(undefined4 *)((int)plVar3 * 0x40 + 0x30 + DAT_00476474) = 1;
    pcVar8 = (char *)((int)plVar3 * 0x40 + DAT_00476474);
    do {
      cVar2 = *param_1;
      *pcVar8 = cVar2;
      if (cVar2 == '\0') break;
      cVar2 = param_1[1];
      param_1 = param_1 + 2;
      pcVar8[1] = cVar2;
      pcVar8 = pcVar8 + 2;
    } while (cVar2 != '\0');
  }
  else {
    local_18 = (byte *)0x1;
    plVar3 = __return_storage_ptr__;
    puVar5 = sound_buffer_busy(__return_storage_ptr__,extraout_EDX,(uint)__return_storage_ptr__);
    __return_storage_ptr___00 = (longlong *)0x0;
    pbVar7 = local_18;
    uVar6 = extraout_EDX_02;
    if ((puVar5 != (undefined8 *)0x0) &&
       (__return_storage_ptr___00 = (longlong *)search_sound_buffer((int)param_1),
       uVar6 = extraout_EDX_03, plVar3 = __return_storage_ptr___00,
       __return_storage_ptr___00 == (longlong *)0xffffffff)) {
      __return_storage_ptr___00 = get_free_buffer_2((undefined8 *)0x0,extraout_EDX_03,0xffffffff);
      uVar6 = extraout_EDX_04;
      if (__return_storage_ptr___00 == (longlong *)0xffffffff) {
        __return_storage_ptr___00 = delete_sound_buffer(__return_storage_ptr__);
        uVar6 = extraout_EDX_05;
      }
      local_18 = (byte *)0x0;
      plVar3 = __return_storage_ptr___00;
    }
    if (local_18 == (byte *)0x0) {
      if (plVar3 == __return_storage_ptr__) {
                    /* WARNING: Subroutine does not return */
        fatal_exit(__return_storage_ptr___00,uVar6,(uint)plVar3,pbVar7);
      }
      debugmsg(__return_storage_ptr___00,plVar3,(byte *)plVar3);
      *(undefined4 *)(extraout_EDX_06 * 0x40 + 0x30 + DAT_00476474) = 1;
      pcVar8 = (char *)(DAT_00476474 + extraout_EDX_06 * 0x40);
      do {
        cVar2 = *param_1;
        *pcVar8 = cVar2;
        if (cVar2 == '\0') break;
        cVar2 = param_1[1];
        param_1 = param_1 + 2;
        pcVar8[1] = cVar2;
        pcVar8 = pcVar8 + 2;
      } while (cVar2 != '\0');
      puVar5 = duplicate_sound_buffer
                         (*(undefined8 **)(DAT_00476474 + 0x28 + (int)__return_storage_ptr__ * 0x40)
                         );
      *(undefined8 **)(extraout_EDX_07 + 0x28 + DAT_00476474) = puVar5;
    }
  }
  if ((param_2 & 4) != 0) {
    *(undefined4 *)(DAT_00476474 + 0x38 + (int)plVar3 * 0x40) = 1000000;
    uVar6 = FUN_0041a8f8();
    return uVar6;
  }
  piVar1 = (int *)(DAT_00476474 + 0x38 + (int)plVar3 * 0x40);
  *piVar1 = *piVar1 + 1;
  uVar6 = FUN_0041a8f8();
  return uVar6;
}


