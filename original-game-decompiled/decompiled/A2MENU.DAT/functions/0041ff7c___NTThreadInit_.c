
/* ==== __NTThreadInit_ @ 0041ff7c ==== 
 * signature: undefined8 __watcall __NTThreadInit_(undefined8 * __return_storage_ptr__, undefined4 param_1, undefined4 param_2)
 * body: 0041ff7c-0041ffc7
 */

undefined8 * __watcall
__NTThreadInit_(undefined8 *__return_storage_ptr__,undefined4 param_1,undefined4 param_2)

{
  DAT_00435f94 = TlsAlloc();
  if ((DAT_004363d9 >> 8 & 0x80) != 0) {
    while ((DAT_00435f94 != 0xffffffff && (DAT_00435f94 < 3))) {
      DAT_00435f94 = TlsAlloc();
    }
  }
  return (undefined8 *)(uint)(DAT_00435f94 != 0xffffffff);
}


