
/* ==== play_sound_buffer_3 @ 0041a903 ==== 
 * signature: int __watcall play_sound_buffer_3(undefined4 param_1, uint param_2)
 * body: 0041a903-0041aa0a;0041aa0e-0041aae5;0041aae9-0041aaf2
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 0041aa0b-0041aa0d 0041aae6-0041aae8
 */

int __watcall play_sound_buffer_3(char *param_1,uint param_2)

{
  char cVar1;
  int *piVar2;
  longlong *__return_storage_ptr__;
  longlong *plVar3;
  int iVar4;
  longlong *__return_storage_ptr___00;
  undefined8 *puVar5;
  byte *pbVar6;
  byte *extraout_ECX;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  undefined4 extraout_EDX_02;
  undefined4 extraout_EDX_03;
  undefined4 extraout_EDX_04;
  undefined4 extraout_EDX_05;
  undefined4 uVar7;
  int extraout_EDX_06;
  int extraout_EDX_07;
  undefined4 extraout_EDX_08;
  uint in_EBX;
  char *pcVar8;
  byte *local_14;
  
  if (DAT_00476490 == 0) {
LAB_0041a91a:
    __return_storage_ptr__ = (longlong *)0xffffffff;
  }
  else {
    plVar3 = (longlong *)search_sound_buffer((int)param_1);
    if (plVar3 == (longlong *)0xffffffff) {
      __return_storage_ptr__ = get_free_buffer_2((undefined8 *)0x0,extraout_EDX,0xffffffff);
      uVar7 = extraout_EDX_00;
      if (__return_storage_ptr__ == (longlong *)0xffffffff) {
        __return_storage_ptr__ = delete_sound_buffer((undefined8 *)0xffffffff);
        uVar7 = extraout_EDX_01;
      }
      debugmsg(__return_storage_ptr__,uVar7,(byte *)__return_storage_ptr__);
      iVar4 = load_wave_file(param_1,(int)__return_storage_ptr__);
      if (iVar4 != 0) goto LAB_0041a91a;
      *(undefined4 *)((int)__return_storage_ptr__ * 0x40 + 0x30 + DAT_00476474) = 1;
      pcVar8 = (char *)(DAT_00476474 + (int)__return_storage_ptr__ * 0x40);
      do {
        cVar1 = *param_1;
        *pcVar8 = cVar1;
        if (cVar1 == '\0') break;
        cVar1 = param_1[1];
        param_1 = param_1 + 2;
        pcVar8[1] = cVar1;
        pcVar8 = pcVar8 + 2;
      } while (cVar1 != '\0');
    }
    else {
      local_14 = (byte *)0x1;
      __return_storage_ptr__ = plVar3;
      puVar5 = sound_buffer_busy(plVar3,extraout_EDX,(uint)plVar3);
      __return_storage_ptr___00 = (longlong *)0x0;
      pbVar6 = local_14;
      uVar7 = extraout_EDX_02;
      if ((puVar5 != (undefined8 *)0x0) &&
         (__return_storage_ptr___00 = (longlong *)search_sound_buffer((int)param_1),
         uVar7 = extraout_EDX_03, __return_storage_ptr__ = __return_storage_ptr___00,
         __return_storage_ptr___00 == (longlong *)0xffffffff)) {
        __return_storage_ptr___00 = get_free_buffer_2((undefined8 *)0x0,extraout_EDX_03,0xffffffff);
        uVar7 = extraout_EDX_04;
        if (__return_storage_ptr___00 == (longlong *)0xffffffff) {
          __return_storage_ptr___00 = delete_sound_buffer(plVar3);
          uVar7 = extraout_EDX_05;
        }
        local_14 = (byte *)0x0;
        __return_storage_ptr__ = __return_storage_ptr___00;
      }
      if (local_14 == (byte *)0x0) {
        if (__return_storage_ptr__ == plVar3) {
                    /* WARNING: Subroutine does not return */
          fatal_exit(__return_storage_ptr___00,uVar7,(uint)__return_storage_ptr__,pbVar6);
        }
        debugmsg(__return_storage_ptr___00,__return_storage_ptr__,(byte *)__return_storage_ptr__);
        *(undefined4 *)(extraout_EDX_06 * 0x40 + 0x30 + DAT_00476474) = 1;
        pcVar8 = (char *)(DAT_00476474 + extraout_EDX_06 * 0x40);
        do {
          cVar1 = *param_1;
          *pcVar8 = cVar1;
          if (cVar1 == '\0') break;
          cVar1 = param_1[1];
          param_1 = param_1 + 2;
          pcVar8[1] = cVar1;
          pcVar8 = pcVar8 + 2;
        } while (cVar1 != '\0');
        puVar5 = duplicate_sound_buffer(*(undefined8 **)((int)plVar3 * 0x40 + 0x28 + DAT_00476474));
        *(undefined8 **)(extraout_EDX_07 + 0x28 + DAT_00476474) = puVar5;
      }
    }
    iVar4 = DAT_00476474;
    if ((in_EBX & 4) == 0) {
      piVar2 = (int *)(DAT_00476474 + 0x38 + (int)__return_storage_ptr__ * 0x40);
      *piVar2 = *piVar2 + 1;
    }
    else {
      *(undefined4 *)(DAT_00476474 + 0x38 + (int)__return_storage_ptr__ * 0x40) = 1000000;
    }
    puVar5 = sound_buffer_busy(__return_storage_ptr__,iVar4,(uint)__return_storage_ptr__);
    if (puVar5 == (undefined8 *)0x0) {
      set_sound_buffer_vol(__return_storage_ptr__,param_2);
      piVar2 = *(int **)(DAT_00476474 + 0x28 + (int)__return_storage_ptr__ * 0x40);
      iVar4 = (**(code **)(*piVar2 + 0x30))(piVar2,0,0,in_EBX);
      if (iVar4 != 0) {
        pbVar6 = extraout_ECX;
        plVar3 = (longlong *)ds_error_string();
                    /* WARNING: Subroutine does not return */
        fatal_exit(plVar3,extraout_EDX_08,(uint)__return_storage_ptr__,pbVar6);
      }
    }
  }
  return (int)__return_storage_ptr__;
}


