
/* ==== FUN_00412fa8 @ 00412fa8 ==== 
 * signature: undefined8 __watcall FUN_00412fa8(undefined8 * __return_storage_ptr__, undefined4 param_1, undefined4 param_2)
 * body: 00412fa8-0041303c
 */

undefined8 * __watcall
FUN_00412fa8(undefined8 *__return_storage_ptr__,undefined4 param_1,undefined4 param_2)

{
  HLOCAL pvVar1;
  
  if (DAT_00475ad4 != 0) {
    if (__return_storage_ptr__ == DAT_00475ad0) {
      return (undefined8 *)((uint)__return_storage_ptr__ ^ (uint)DAT_00475ad0);
    }
    pvVar1 = LocalFree(DAT_00475ac0);
    if (pvVar1 != (HLOCAL)0x0) {
      return (undefined8 *)0x7d0;
    }
    pvVar1 = LocalFree(DAT_00475ac4);
    if (pvVar1 != (HLOCAL)0x0) {
      return (undefined8 *)0x7d0;
    }
    DAT_00475ad4 = 0;
  }
  DAT_00475ac0 = LocalAlloc(0x40,(int)__return_storage_ptr__ << 2);
  DAT_00475ac4 = LocalAlloc(0x40,(int)__return_storage_ptr__ << 2);
  if (DAT_00475ac0 == (HLOCAL)0x0) {
    return (undefined8 *)0x7d0;
  }
  DAT_00475ad0 = __return_storage_ptr__;
  DAT_00475ad4 = 1;
  return (undefined8 *)0x0;
}


