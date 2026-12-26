
/* ==== __set_errno_dos_ @ 00431b58 ==== 
 * signature: undefined8 __watcall __set_errno_dos_(undefined8 * __return_storage_ptr__, undefined4 param_1, undefined4 param_2)
 * body: 00431b58-00431ba8
 */

undefined8 * __watcall
__set_errno_dos_(undefined8 *__return_storage_ptr__,undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  uint extraout_EDX;
  uint uVar2;
  
  __set_doserrno_(__return_storage_ptr__,__return_storage_ptr__);
  uVar2 = extraout_EDX;
  if (extraout_EDX == 0x7b) {
    iVar1 = 1;
  }
  else if (extraout_EDX == 0xce) {
    iVar1 = 9;
  }
  else if (extraout_EDX == 0xb7) {
    iVar1 = 7;
  }
  else {
    if (0x13 < extraout_EDX) {
      uVar2 = 0x13;
    }
    iVar1 = *(int *)(&DAT_00459b7d + uVar2) >> 0x18;
  }
  __set_errno_(iVar1,uVar2);
  return (undefined8 *)0xffffffff;
}


