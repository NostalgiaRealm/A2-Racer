
/* ==== slot_naam_string @ 00402e7e ==== 
 * signature: undefined8 __watcall slot_naam_string(undefined8 * __return_storage_ptr__, undefined4 param_1, undefined4 param_2)
 * body: 00402e7e-00402eed
 */

undefined8 * __watcall
slot_naam_string(undefined8 *__return_storage_ptr__,undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  slot_check_index();
  iVar1 = slot_check_index();
  if ((&DAT_0043725c)[iVar1 * 0x13c] != '\0') {
    iVar1 = slot_check_index();
    return (undefined8 *)(iVar1 * 0x13c + 0x437296);
  }
  return (undefined8 *)s_L_E_E_G_004264e6;
}


