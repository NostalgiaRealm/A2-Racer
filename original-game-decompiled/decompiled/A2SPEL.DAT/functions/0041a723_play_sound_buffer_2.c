
/* ==== play_sound_buffer_2 @ 0041a723 ==== 
 * signature: int __watcall play_sound_buffer_2(undefined4 param_1, uint param_2)
 * body: 0041a723-0041a821;0041a825-0041a8f4
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 0041a822-0041a824 0041a8f5-0041a8f7
 */

int __watcall play_sound_buffer_2(char *param_1,uint param_2)

{
  char cVar1;
  int *piVar2;
  bool bVar3;
  longlong *__return_storage_ptr__;
  longlong *plVar4;
  int iVar5;
  longlong *__return_storage_ptr___00;
  undefined8 *puVar6;
  byte *pbVar7;
  byte *extraout_ECX;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  undefined4 extraout_EDX_02;
  undefined4 extraout_EDX_03;
  undefined4 extraout_EDX_04;
  undefined4 extraout_EDX_05;
  undefined4 uVar8;
  int extraout_EDX_06;
  int extraout_EDX_07;
  undefined4 extraout_EDX_08;
  char *pcVar9;
  
  if (DAT_00476490 == 0) {
LAB_0041a739:
    __return_storage_ptr__ = (longlong *)0xffffffff;
  }
  else {
    pbVar7 = (byte *)0x0;
    plVar4 = (longlong *)search_sound_buffer((int)param_1);
    if (plVar4 == (longlong *)0xffffffff) {
      __return_storage_ptr__ = get_free_buffer_2((undefined8 *)0x0,extraout_EDX,0xffffffff);
      uVar8 = extraout_EDX_00;
      if (__return_storage_ptr__ == (longlong *)0xffffffff) {
        __return_storage_ptr__ = delete_sound_buffer((undefined8 *)0xffffffff);
        uVar8 = extraout_EDX_01;
      }
      debugmsg(__return_storage_ptr__,uVar8,(byte *)__return_storage_ptr__);
      iVar5 = load_wave_file(param_1,(int)__return_storage_ptr__);
      if (iVar5 != 0) goto LAB_0041a739;
      *(undefined4 *)(DAT_00476474 + 0x30 + (int)__return_storage_ptr__ * 0x40) = 1;
      pcVar9 = (char *)(DAT_00476474 + (int)__return_storage_ptr__ * 0x40);
      do {
        cVar1 = *param_1;
        *pcVar9 = cVar1;
        if (cVar1 == '\0') break;
        cVar1 = param_1[1];
        param_1 = param_1 + 2;
        pcVar9[1] = cVar1;
        pcVar9 = pcVar9 + 2;
      } while (cVar1 != '\0');
    }
    else {
      bVar3 = true;
      __return_storage_ptr__ = plVar4;
      puVar6 = sound_buffer_busy(plVar4,extraout_EDX,(uint)plVar4);
      __return_storage_ptr___00 = (longlong *)0x0;
      uVar8 = extraout_EDX_02;
      if (puVar6 != (undefined8 *)0x0) {
        pbVar7 = (byte *)0x1;
        __return_storage_ptr___00 = (longlong *)search_sound_buffer((int)param_1);
        uVar8 = extraout_EDX_03;
        __return_storage_ptr__ = __return_storage_ptr___00;
        if (__return_storage_ptr___00 == (longlong *)0xffffffff) {
          __return_storage_ptr___00 =
               get_free_buffer_2((undefined8 *)0x0,extraout_EDX_03,0xffffffff);
          uVar8 = extraout_EDX_04;
          if (__return_storage_ptr___00 == (longlong *)0xffffffff) {
            __return_storage_ptr___00 = delete_sound_buffer(plVar4);
            uVar8 = extraout_EDX_05;
          }
          bVar3 = false;
          __return_storage_ptr__ = __return_storage_ptr___00;
        }
      }
      if (!bVar3) {
        if (__return_storage_ptr__ == plVar4) {
                    /* WARNING: Subroutine does not return */
          fatal_exit(__return_storage_ptr___00,uVar8,(uint)__return_storage_ptr__,pbVar7);
        }
        debugmsg(__return_storage_ptr___00,__return_storage_ptr__,(byte *)__return_storage_ptr__);
        *(undefined4 *)(extraout_EDX_06 * 0x40 + 0x30 + DAT_00476474) = 1;
        pcVar9 = (char *)(DAT_00476474 + extraout_EDX_06 * 0x40);
        do {
          cVar1 = *param_1;
          *pcVar9 = cVar1;
          if (cVar1 == '\0') break;
          cVar1 = param_1[1];
          param_1 = param_1 + 2;
          pcVar9[1] = cVar1;
          pcVar9 = pcVar9 + 2;
        } while (cVar1 != '\0');
        puVar6 = duplicate_sound_buffer(*(undefined8 **)(DAT_00476474 + 0x28 + (int)plVar4 * 0x40));
        *(undefined8 **)(extraout_EDX_07 + 0x28 + DAT_00476474) = puVar6;
      }
    }
    iVar5 = DAT_00476474;
    if ((param_2 & 4) == 0) {
      piVar2 = (int *)(DAT_00476474 + 0x38 + (int)__return_storage_ptr__ * 0x40);
      *piVar2 = *piVar2 + 1;
    }
    else {
      *(undefined4 *)(DAT_00476474 + 0x38 + (int)__return_storage_ptr__ * 0x40) = 1000000;
    }
    puVar6 = sound_buffer_busy(__return_storage_ptr__,iVar5,(uint)__return_storage_ptr__);
    if ((puVar6 == (undefined8 *)0x0) &&
       (piVar2 = *(int **)(DAT_00476474 + 0x28 + (int)__return_storage_ptr__ * 0x40),
       iVar5 = (**(code **)(*piVar2 + 0x30))(piVar2,0,0,param_2), iVar5 != 0)) {
      pbVar7 = extraout_ECX;
      plVar4 = (longlong *)ds_error_string();
                    /* WARNING: Subroutine does not return */
      fatal_exit(plVar4,extraout_EDX_08,(uint)__return_storage_ptr__,pbVar7);
    }
  }
  return (int)__return_storage_ptr__;
}


