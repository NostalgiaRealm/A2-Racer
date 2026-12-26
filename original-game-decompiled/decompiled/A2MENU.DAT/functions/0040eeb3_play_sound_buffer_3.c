
/* ==== play_sound_buffer_3 @ 0040eeb3 ==== 
 * signature: int __watcall play_sound_buffer_3(undefined4 param_1, int param_2)
 * body: 0040eeb3-0040f0a2
 */

int __watcall play_sound_buffer_3(int param_1,int param_2)

{
  int *piVar1;
  byte *__return_storage_ptr__;
  byte *pbVar2;
  longlong *plVar3;
  undefined8 *puVar4;
  byte *pbVar5;
  int iVar6;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  undefined4 uVar7;
  undefined4 extraout_EDX_02;
  uint in_EBX;
  int local_14;
  
  if (DAT_004381b0 == 0) {
    __return_storage_ptr__ = (byte *)0xffffffff;
  }
  else {
    pbVar2 = (byte *)search_sound_buffer(param_1);
    if (pbVar2 == (byte *)0xffffffff) {
      plVar3 = get_free_buffer_2((longlong *)0x0,extraout_EDX,0xffffffff);
      uVar7 = extraout_EDX_00;
      if (plVar3 == (longlong *)0xffffffff) {
        plVar3 = (longlong *)delete_sound_buffer();
        uVar7 = extraout_EDX_01;
      }
                    /* WARNING: Subroutine does not return */
      debugmsg(plVar3,uVar7,(byte *)plVar3);
    }
    local_14 = 1;
    __return_storage_ptr__ = pbVar2;
    puVar4 = sound_buffer_busy((undefined8 *)pbVar2,extraout_EDX,pbVar2);
    pbVar5 = (byte *)0x0;
    if ((puVar4 != (undefined8 *)0x0) &&
       (pbVar5 = (byte *)search_sound_buffer(param_1), __return_storage_ptr__ = pbVar5,
       pbVar5 == (byte *)0xffffffff)) {
      pbVar5 = (byte *)get_free_buffer_2((longlong *)0x0,extraout_EDX_02,0xffffffff);
      if (pbVar5 == (byte *)0xffffffff) {
        pbVar5 = (byte *)delete_sound_buffer();
      }
      local_14 = 0;
      __return_storage_ptr__ = pbVar5;
    }
    iVar6 = DAT_00438194;
    if (local_14 == 0) {
      if (__return_storage_ptr__ != pbVar2) {
                    /* WARNING: Subroutine does not return */
        debugmsg(pbVar5,__return_storage_ptr__,__return_storage_ptr__);
      }
                    /* WARNING: Subroutine does not return */
      fatal_exit(pbVar5);
    }
    if ((in_EBX & 4) == 0) {
      piVar1 = (int *)(DAT_00438194 + 0x38 + (int)__return_storage_ptr__ * 0x40);
      *piVar1 = *piVar1 + 1;
    }
    else {
      *(undefined4 *)(DAT_00438194 + 0x38 + (int)__return_storage_ptr__ * 0x40) = 1000000;
    }
    puVar4 = sound_buffer_busy((undefined8 *)__return_storage_ptr__,iVar6,__return_storage_ptr__);
    if (puVar4 == (undefined8 *)0x0) {
      set_sound_buffer_vol(__return_storage_ptr__,param_2);
      piVar1 = *(int **)(DAT_00438194 + 0x28 + (int)__return_storage_ptr__ * 0x40);
      iVar6 = (**(code **)(*piVar1 + 0x30))(piVar1,0,0,in_EBX);
      if (iVar6 != 0) {
        pbVar2 = (byte *)ds_error_string();
                    /* WARNING: Subroutine does not return */
        fatal_exit(pbVar2);
      }
    }
  }
  return (int)__return_storage_ptr__;
}


