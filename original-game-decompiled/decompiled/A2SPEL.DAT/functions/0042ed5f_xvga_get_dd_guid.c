
/* ==== xvga_get_dd_guid @ 0042ed5f ==== 
 * signature: longlong __watcall xvga_get_dd_guid(longlong * __return_storage_ptr__, uint param_1, uint param_2)
 * body: 0042ed5f-0042ee04
 */

longlong * __watcall xvga_get_dd_guid(longlong *__return_storage_ptr__,uint param_1,uint param_2)

{
  uint uVar1;
  
  if (__return_storage_ptr__ < (longlong *)0x2) {
    if (__return_storage_ptr__ != (longlong *)0x1) {
      return (longlong *)0x0;
    }
    if (DAT_00459870 == 0xffffffff) goto joined_r0x0042edef;
  }
  else {
    if (__return_storage_ptr__ < (longlong *)0x3) {
joined_r0x0042edef:
      if (DAT_0045986c == 0xffffffff) {
        return (longlong *)0x0;
      }
      debugmsg(__return_storage_ptr__,param_1,(byte *)param_2);
      uVar1 = DAT_0045986c;
      goto LAB_0042edb5;
    }
    if (__return_storage_ptr__ != (longlong *)0x3) {
      return (longlong *)0x0;
    }
    param_1 = DAT_00459870;
    if (DAT_00459870 == 0xffffffff) {
      return (longlong *)0x0;
    }
  }
  debugmsg(__return_storage_ptr__,param_1,(byte *)param_2);
  uVar1 = DAT_00459870;
LAB_0042edb5:
  return (longlong *)(uVar1 * 0xd8 + DAT_00480f30);
}


