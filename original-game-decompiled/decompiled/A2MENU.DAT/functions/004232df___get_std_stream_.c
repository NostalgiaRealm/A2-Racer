
/* ==== __get_std_stream_ @ 004232df ==== 
 * signature: longlong __watcall __get_std_stream_(longlong * __return_storage_ptr__, undefined4 param_1, uint param_2)
 * body: 004232df-004232fd
 */

longlong * __watcall
__get_std_stream_(longlong *__return_storage_ptr__,undefined4 param_1,uint param_2)

{
  if ((longlong *)0x3 < __return_storage_ptr__) {
    return (longlong *)0x0;
  }
  return (longlong *)(&DAT_00435fe0 + (int)__return_storage_ptr__ * 0x1a);
}


