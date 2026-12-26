
/* ==== xvga_get_active_font @ 00429e8b ==== 
 * signature: longlong __watcall xvga_get_active_font(longlong * __return_storage_ptr__, undefined4 param_1, uint param_2)
 * body: 00429e8b-00429ea7
 */

longlong * __watcall
xvga_get_active_font(longlong *__return_storage_ptr__,undefined4 param_1,uint param_2)

{
  if (DAT_00459704 != -1) {
    return (longlong *)(&DAT_00459708)[DAT_00459704 * 4];
  }
  return (longlong *)0x0;
}


