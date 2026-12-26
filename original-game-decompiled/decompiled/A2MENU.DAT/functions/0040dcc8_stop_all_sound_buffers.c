
/* ==== stop_all_sound_buffers @ 0040dcc8 ==== 
 * signature: longlong __watcall stop_all_sound_buffers(longlong * __return_storage_ptr__, undefined4 param_1, uint param_2)
 * body: 0040dcc8-0040dcfe
 */

longlong * __watcall
stop_all_sound_buffers(longlong *__return_storage_ptr__,undefined4 param_1,uint param_2)

{
  undefined8 *__return_storage_ptr___00;
  undefined8 *extraout_EDX;
  int iVar1;
  
  if (DAT_004381b0 != 0) {
    iVar1 = 0;
    for (__return_storage_ptr___00 = (undefined8 *)0x0;
        (int)__return_storage_ptr___00 < DAT_00438198;
        __return_storage_ptr___00 = (undefined8 *)((int)__return_storage_ptr___00 + 1)) {
      if (*(int *)(iVar1 + 0x30 + DAT_00438194) != 0) {
        stop_sound_buffer(__return_storage_ptr___00,__return_storage_ptr___00,iVar1);
        __return_storage_ptr___00 = extraout_EDX;
      }
      iVar1 = iVar1 + 0x40;
    }
  }
  return (longlong *)0x0;
}


