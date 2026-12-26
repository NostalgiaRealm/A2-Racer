
/* ==== txt_crop_word @ 0040aaa3 ==== 
 * signature: undefined8 __watcall txt_crop_word(undefined8 * __return_storage_ptr__, undefined4 param_1, undefined4 param_2)
 * body: 0040aaa3-0040aac2
 */

undefined8 * __watcall
txt_crop_word(undefined8 *__return_storage_ptr__,undefined4 param_1,undefined4 param_2)

{
  byte bVar1;
  
  do {
    bVar1 = *(byte *)__return_storage_ptr__;
    if (bVar1 < 9) {
      if (bVar1 != 0) {
        return (undefined8 *)(byte *)__return_storage_ptr__;
      }
    }
    else if ((10 < bVar1) && (bVar1 != 0x20)) {
      return (undefined8 *)(byte *)__return_storage_ptr__;
    }
    __return_storage_ptr__ = (undefined8 *)((int)__return_storage_ptr__ + 1);
  } while( true );
}


