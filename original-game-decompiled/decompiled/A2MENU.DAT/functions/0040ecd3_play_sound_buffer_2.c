
/* ==== play_sound_buffer_2 @ 0040ecd3 ==== 
 * signature: int __watcall play_sound_buffer_2(undefined4 param_1, uint param_2)
 * body: 0040ecd3-0040ed25;0040ed70-0040edd1;0040edd5-0040ede1;0040ee37-0040eea4
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 0040eac7-0040eaf9 0040eb07-0040eb4f 0040ec2a-0040ec2b 0040ed26-0040ed6f 0040edd2-0040edd4 0040dae7-0040db1f 0040e70c-0040e715 0040ede2-0040ee36 0040eea5-0040eea7 0040edd2-0040edd4 0040eea5-0040eea7
 */

int __watcall play_sound_buffer_2(int param_1,uint param_2)

{
  int *piVar1;
  bool bVar2;
  byte *__return_storage_ptr__;
  byte *pbVar3;
  longlong *plVar4;
  undefined8 *puVar5;
  byte *pbVar6;
  int iVar7;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  undefined4 uVar8;
  undefined4 extraout_EDX_02;
  
  if (DAT_004381b0 == 0) {
    __return_storage_ptr__ = (byte *)0xffffffff;
  }
  else {
    pbVar3 = (byte *)search_sound_buffer(param_1);
    if (pbVar3 == (byte *)0xffffffff) {
      plVar4 = get_free_buffer_2((longlong *)0x0,extraout_EDX,0xffffffff);
      uVar8 = extraout_EDX_00;
      if (plVar4 == (longlong *)0xffffffff) {
        plVar4 = (longlong *)delete_sound_buffer();
        uVar8 = extraout_EDX_01;
      }
                    /* WARNING: Subroutine does not return */
      debugmsg(plVar4,uVar8,(byte *)plVar4);
    }
    bVar2 = true;
    __return_storage_ptr__ = pbVar3;
    puVar5 = sound_buffer_busy((undefined8 *)pbVar3,extraout_EDX,pbVar3);
    pbVar6 = (byte *)0x0;
    if ((puVar5 != (undefined8 *)0x0) &&
       (pbVar6 = (byte *)search_sound_buffer(param_1), __return_storage_ptr__ = pbVar6,
       pbVar6 == (byte *)0xffffffff)) {
      pbVar6 = (byte *)get_free_buffer_2((longlong *)0x0,extraout_EDX_02,0xffffffff);
      if (pbVar6 == (byte *)0xffffffff) {
        pbVar6 = (byte *)delete_sound_buffer();
      }
      bVar2 = false;
      __return_storage_ptr__ = pbVar6;
    }
    iVar7 = DAT_00438194;
    if (!bVar2) {
      if (__return_storage_ptr__ != pbVar3) {
                    /* WARNING: Subroutine does not return */
        debugmsg(pbVar6,__return_storage_ptr__,__return_storage_ptr__);
      }
                    /* WARNING: Subroutine does not return */
      fatal_exit(pbVar6);
    }
    if ((param_2 & 4) == 0) {
      piVar1 = (int *)(DAT_00438194 + 0x38 + (int)__return_storage_ptr__ * 0x40);
      *piVar1 = *piVar1 + 1;
    }
    else {
      *(undefined4 *)(DAT_00438194 + 0x38 + (int)__return_storage_ptr__ * 0x40) = 1000000;
    }
    puVar5 = sound_buffer_busy((undefined8 *)__return_storage_ptr__,iVar7,__return_storage_ptr__);
    if ((puVar5 == (undefined8 *)0x0) &&
       (piVar1 = *(int **)(DAT_00438194 + 0x28 + (int)__return_storage_ptr__ * 0x40),
       iVar7 = (**(code **)(*piVar1 + 0x30))(piVar1,0,0,param_2), iVar7 != 0)) {
      pbVar3 = (byte *)ds_error_string();
                    /* WARNING: Subroutine does not return */
      fatal_exit(pbVar3);
    }
  }
  return (int)__return_storage_ptr__;
}


