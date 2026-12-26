
/* ==== get_new_dd_info @ 0042ebc8 ==== 
 * signature: undefined8 __watcall get_new_dd_info(undefined8 * __return_storage_ptr__, undefined4 param_1, undefined4 param_2)
 * body: 0042ebc8-0042ebe7
 */

undefined8 * __watcall
get_new_dd_info(undefined8 *__return_storage_ptr__,undefined4 param_1,undefined4 param_2)

{
  undefined8 *puVar1;
  
  puVar1 = DAT_00480f38;
  if ((int)DAT_00480f38 < DAT_00480f34) {
    DAT_00480f38 = (undefined8 *)((int)DAT_00480f38 + 1);
    return puVar1;
  }
  return (undefined8 *)0xffffffff;
}


