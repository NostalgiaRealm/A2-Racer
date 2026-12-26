
/* ==== xvga_get_active_font @ 004130fb ==== 
 * signature: longlong __watcall xvga_get_active_font(longlong * __return_storage_ptr__, undefined4 param_1, uint param_2)
 * body: 004130fb-00413117
 */

longlong * __watcall
xvga_get_active_font(longlong *__return_storage_ptr__,undefined4 param_1,uint param_2)

{
  if (DAT_00435e98 != -1) {
    return (longlong *)(&DAT_00435e9c)[DAT_00435e98 * 4];
  }
  return (longlong *)0x0;
}


