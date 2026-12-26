
/* ==== set_3dsound_buffer_pos @ 0041ac87 ==== 
 * signature: longlong __fastcall set_3dsound_buffer_pos(undefined4 param_1, uint param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5)
 * body: 0041ac87-0041acb9;0041acbd-0041ace3;0041ace7-0041ad2f;0041ad33-0041ad3a
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 0041acba-0041acbc 0041ace4-0041ace6 0041ad30-0041ad32
 */

longlong __fastcall
set_3dsound_buffer_pos
          (byte *param_1,uint param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  int *piVar1;
  longlong *in_EAX;
  int iVar2;
  longlong *__return_storage_ptr__;
  byte *extraout_ECX;
  byte *pbVar3;
  undefined4 extraout_EDX;
  
  if (DAT_00476490 != 0) {
    if (((int)in_EAX < 0) || (DAT_00476478 < (int)in_EAX)) {
                    /* WARNING: Subroutine does not return */
      fatal_exit(in_EAX,param_2,(uint)in_EAX,param_1);
    }
    if (*(int *)(DAT_00476474 + 0x34 + (int)in_EAX * 0x40) != 1) {
                    /* WARNING: Subroutine does not return */
      fatal_exit((longlong *)((int)in_EAX * 0x40),DAT_00476474,(uint)in_EAX,param_1);
    }
    iVar2 = (int)in_EAX * 0x40 + DAT_00476474;
    if (*(int *)(iVar2 + 0x30) != 0) {
      piVar1 = *(int **)(iVar2 + 0x2c);
      iVar2 = (**(code **)(*piVar1 + 0x4c))(piVar1,param_3,param_4,param_5,0,param_2,param_1);
      if (iVar2 != 0) {
        pbVar3 = extraout_ECX;
        __return_storage_ptr__ = (longlong *)ds_error_string();
                    /* WARNING: Subroutine does not return */
        fatal_exit(__return_storage_ptr__,extraout_EDX,(uint)in_EAX,pbVar3);
      }
    }
  }
  return (ulonglong)param_2 << 0x20;
}


