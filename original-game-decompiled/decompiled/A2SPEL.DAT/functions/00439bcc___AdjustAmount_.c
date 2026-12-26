
/* ==== __AdjustAmount_ @ 00439bcc ==== 
 * signature: longlong __watcall __AdjustAmount_(longlong * __return_storage_ptr__, undefined4 param_1, uint param_2)
 * body: 00439bcc-00439c15
 */

longlong * __watcall
__AdjustAmount_(longlong *__return_storage_ptr__,undefined4 param_1,uint param_2)

{
  uint uVar1;
  
  uVar1 = (int)*__return_storage_ptr__ + 0xbU & 0xfffffff8;
  if (uVar1 == 0) {
    return (longlong *)0x0;
  }
  *(uint *)__return_storage_ptr__ = uVar1;
  uVar1 = uVar1 + 0x3c;
  if ((uint)*__return_storage_ptr__ <= uVar1) {
    if (uVar1 < DAT_00459eac) {
      uVar1 = DAT_00459eac & 0xfffffffe;
    }
    *(uint *)__return_storage_ptr__ = uVar1;
    if ((uint)*__return_storage_ptr__ <= uVar1 + 0xfff) {
      uVar1 = uVar1 + 0xfff >> 8 & 0xfffff0;
      *(uint *)__return_storage_ptr__ = uVar1 << 8;
      return (longlong *)(uint)(uVar1 != 0);
    }
  }
  return (longlong *)0x0;
}


