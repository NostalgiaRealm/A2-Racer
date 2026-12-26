
/* ==== get_new_dd_info @ 00419b10 ==== 
 * signature: undefined8 __watcall get_new_dd_info(undefined8 * __return_storage_ptr__, undefined4 param_1, undefined4 param_2)
 * body: 00419b10-00419b2f
 */

undefined8 * __watcall
get_new_dd_info(undefined8 *__return_storage_ptr__,undefined4 param_1,undefined4 param_2)

{
  undefined8 *puVar1;
  
  puVar1 = DAT_004427c8;
  if ((int)DAT_004427c8 < DAT_004427c4) {
    DAT_004427c8 = (undefined8 *)((int)DAT_004427c8 + 1);
    return puVar1;
  }
  return (undefined8 *)0xffffffff;
}


