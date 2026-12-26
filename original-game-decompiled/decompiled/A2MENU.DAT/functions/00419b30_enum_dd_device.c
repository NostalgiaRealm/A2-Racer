
/* ==== enum_dd_device @ 00419b30 ==== 
 * signature: ulonglong __watcall enum_dd_device(ulonglong * __return_storage_ptr__, undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5)
 * body: 00419b30-00419b62
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 00419b63-00419be5
 */

ulonglong * __watcall
enum_dd_device(ulonglong *__return_storage_ptr__,undefined4 param_1,byte *param_2,undefined4 param_3
              ,undefined4 param_4,undefined4 param_5)

{
  undefined8 *puVar1;
  
  puVar1 = get_new_dd_info(__return_storage_ptr__,param_1,param_2);
  if (puVar1 == (undefined8 *)0xffffffff) {
    return (ulonglong *)0x0;
  }
                    /* WARNING: Subroutine does not return */
  debugmsg(puVar1,puVar1,param_2);
}


