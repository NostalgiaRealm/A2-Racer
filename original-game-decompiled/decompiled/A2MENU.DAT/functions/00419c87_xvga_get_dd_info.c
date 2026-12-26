
/* ==== xvga_get_dd_info @ 00419c87 ==== 
 * signature: undefined8 __watcall xvga_get_dd_info(undefined8 * __return_storage_ptr__, undefined4 param_1, uint param_2)
 * body: 00419c87-00419ca6
 */

undefined8 * __watcall
xvga_get_dd_info(undefined8 *__return_storage_ptr__,undefined4 param_1,uint param_2)

{
  longlong *plVar1;
  
  plVar1 = xvga_init_dd_info((longlong *)0x14,param_1,param_2);
  if (plVar1 == (longlong *)0x0) {
    DirectDrawEnumerateA(enum_dd_device,0);
    plVar1 = (longlong *)0x0;
  }
  return plVar1;
}


