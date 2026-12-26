
/* ==== time_ @ 0040fe2b ==== 
 * signature: undefined8 __watcall time_(undefined8 * __return_storage_ptr__, undefined4 param_1, undefined4 param_2)
 * body: 0040fe2b-0040fe59
 */

undefined8 * __watcall
time_(undefined8 *__return_storage_ptr__,undefined4 param_1,undefined4 param_2)

{
  undefined8 *puVar1;
  undefined4 extraout_EDX;
  undefined4 *extraout_EDX_00;
  int local_2c [9];
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_8 = param_1;
  uStack_4 = param_2;
  puVar1 = __getctime_((undefined8 *)local_2c,__return_storage_ptr__,param_2);
  if (499 < (int)puVar1) {
    local_2c[0] = local_2c[0] + 1;
  }
  puVar1 = mktime_((undefined8 *)local_2c,extraout_EDX,param_2);
  if (extraout_EDX_00 != (undefined4 *)0x0) {
    *extraout_EDX_00 = puVar1;
  }
  return puVar1;
}


