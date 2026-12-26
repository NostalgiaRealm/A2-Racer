
/* ==== __get_std_stream_ @ 0043ef7b ==== 
 * signature: longlong __watcall __get_std_stream_(longlong * __return_storage_ptr__, undefined4 param_1, uint param_2)
 * body: 0043ef7b-0043ef99
 */

longlong * __watcall
__get_std_stream_(longlong *__return_storage_ptr__,undefined4 param_1,uint param_2)

{
  if ((longlong *)0x3 < __return_storage_ptr__) {
    return (longlong *)0x0;
  }
  return (longlong *)(&DAT_0045991c + (int)__return_storage_ptr__ * 0x1a);
}


