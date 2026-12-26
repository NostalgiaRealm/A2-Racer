
/* ==== xvga_load_select_font @ 00429bff ==== 
 * signature: ulonglong __watcall xvga_load_select_font(ulonglong * __return_storage_ptr__, undefined4 param_1, undefined4 param_2)
 * body: 00429bff-00429c3f
 */

ulonglong * __watcall
xvga_load_select_font(ulonglong *__return_storage_ptr__,undefined4 param_1,uint param_2)

{
  ulonglong *__return_storage_ptr___00;
  byte *in_ECX;
  DWORD extraout_EDX;
  undefined4 extraout_EDX_00;
  DWORD DVar1;
  
  __return_storage_ptr___00 = get_free_font_index(__return_storage_ptr__,param_1,param_2);
  if (__return_storage_ptr___00 == (ulonglong *)0xffffffff) {
                    /* WARNING: Subroutine does not return */
    fatal_exit((longlong *)0xffffffff,extraout_EDX,param_2,in_ECX);
  }
  DVar1 = extraout_EDX;
  xvga_load_font((DWORD)__return_storage_ptr___00,(LPCSTR)__return_storage_ptr__,extraout_EDX);
  xvga_select_font((longlong *)__return_storage_ptr___00,extraout_EDX_00,DVar1);
  return __return_storage_ptr___00;
}


