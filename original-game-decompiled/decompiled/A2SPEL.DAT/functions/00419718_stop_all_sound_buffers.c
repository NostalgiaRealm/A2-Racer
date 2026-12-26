
/* ==== stop_all_sound_buffers @ 00419718 ==== 
 * signature: longlong __watcall stop_all_sound_buffers(longlong * __return_storage_ptr__, undefined4 param_1, uint param_2)
 * body: 00419718-0041974e
 */

longlong * __watcall
stop_all_sound_buffers(longlong *__return_storage_ptr__,undefined4 param_1,uint param_2)

{
  undefined8 *__return_storage_ptr___00;
  undefined8 *extraout_EDX;
  uint uVar1;
  
  if (DAT_00476490 != 0) {
    uVar1 = 0;
    for (__return_storage_ptr___00 = (undefined8 *)0x0;
        (int)__return_storage_ptr___00 < DAT_00476478;
        __return_storage_ptr___00 = (undefined8 *)((int)__return_storage_ptr___00 + 1)) {
      if (*(int *)(uVar1 + 0x30 + DAT_00476474) != 0) {
        stop_sound_buffer(__return_storage_ptr___00,__return_storage_ptr___00,uVar1);
        __return_storage_ptr___00 = extraout_EDX;
      }
      uVar1 = uVar1 + 0x40;
    }
  }
  return (longlong *)0x0;
}


