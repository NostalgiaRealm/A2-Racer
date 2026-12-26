
/* ==== enum_sound_info_callback @ 0040d5d1 ==== 
 * signature: ulonglong __watcall enum_sound_info_callback(ulonglong * __return_storage_ptr__, undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5)
 * body: 0040d5d1-0040d607
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 0040d608-0040d679
 */

ulonglong * __watcall
enum_sound_info_callback
          (ulonglong *__return_storage_ptr__,undefined4 param_1,undefined4 param_2,
          undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  undefined8 *puVar1;
  
  puVar1 = get_new_sound_info(__return_storage_ptr__,param_1,param_2);
  if (puVar1 == (undefined8 *)0xffffffff) {
    return (ulonglong *)0x0;
  }
                    /* WARNING: Subroutine does not return */
  debugmsg(puVar1,(int)puVar1 * 0x1c,(byte *)puVar1);
}


