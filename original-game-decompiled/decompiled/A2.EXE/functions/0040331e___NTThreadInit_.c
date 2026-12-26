
/* ==== __NTThreadInit_ @ 0040331e ==== 
 * signature: undefined8 __watcall __NTThreadInit_(undefined8 * __return_storage_ptr__, undefined4 param_1, undefined4 param_2)
 * body: 0040331e-00403369
 */

undefined8 * __watcall
__NTThreadInit_(undefined8 *__return_storage_ptr__,undefined4 param_1,undefined4 param_2)

{
  DAT_004059ec = TlsAlloc();
  if ((DAT_00405b11 >> 8 & 0x80) != 0) {
    while ((DAT_004059ec != 0xffffffff && (DAT_004059ec < 3))) {
      DAT_004059ec = TlsAlloc();
    }
  }
  return (undefined8 *)(uint)(DAT_004059ec != 0xffffffff);
}


