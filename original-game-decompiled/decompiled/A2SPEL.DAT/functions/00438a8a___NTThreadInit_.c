
/* ==== __NTThreadInit_ @ 00438a8a ==== 
 * signature: undefined8 __watcall __NTThreadInit_(undefined8 * __return_storage_ptr__, undefined4 param_1, undefined4 param_2)
 * body: 00438a8a-00438ad5
 */

undefined8 * __watcall
__NTThreadInit_(undefined8 *__return_storage_ptr__,undefined4 param_1,undefined4 param_2)

{
  DAT_004598d0 = TlsAlloc();
  if ((DAT_004598c5 >> 8 & 0x80) != 0) {
    while ((DAT_004598d0 != 0xffffffff && (DAT_004598d0 < 3))) {
      DAT_004598d0 = TlsAlloc();
    }
  }
  return (undefined8 *)(uint)(DAT_004598d0 != 0xffffffff);
}


