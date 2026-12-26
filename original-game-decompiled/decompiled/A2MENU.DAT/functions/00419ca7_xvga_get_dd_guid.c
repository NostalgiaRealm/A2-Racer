
/* ==== xvga_get_dd_guid @ 00419ca7 ==== 
 * signature: longlong __watcall xvga_get_dd_guid(longlong * __return_storage_ptr__, int param_1, uint param_2)
 * body: 00419ca7-00419cd8;00419ce1-00419cf6;00419d1c-00419d4c
 */

longlong * __watcall xvga_get_dd_guid(longlong *__return_storage_ptr__,int param_1,uint param_2)

{
  if (__return_storage_ptr__ < (longlong *)0x2) {
    if (__return_storage_ptr__ != (longlong *)0x1) {
      return (longlong *)0x0;
    }
    if (DAT_00435f8c != -1) goto LAB_00419cd4;
  }
  else if ((longlong *)0x2 < __return_storage_ptr__) {
    if (__return_storage_ptr__ != (longlong *)0x3) {
      return (longlong *)0x0;
    }
    param_1 = DAT_00435f8c;
    if (DAT_00435f8c == -1) {
      return (longlong *)0x0;
    }
LAB_00419cd4:
                    /* WARNING: Subroutine does not return */
    debugmsg(__return_storage_ptr__,param_1,(byte *)param_2);
  }
  if (DAT_00435f88 == -1) {
    return (longlong *)0x0;
  }
                    /* WARNING: Subroutine does not return */
  debugmsg(__return_storage_ptr__,param_1,(byte *)param_2);
}


