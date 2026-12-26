
/* ==== FUN_00431b4d @ 00431b4d ==== 
 * signature: undefined8 __watcall FUN_00431b4d(undefined8 * __return_storage_ptr__, undefined4 param_1, int param_2)
 * body: 00431b4d-00431b57
 */

undefined8 * __watcall FUN_00431b4d(undefined8 *__return_storage_ptr__,int param_1,int param_2)

{
  int iVar1;
  uint extraout_EDX;
  uint uVar2;
  
  if (param_1 == 0) {
    __return_storage_ptr__ = (undefined8 *)0x0;
  }
  else if (param_1 != 0) {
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
  return __return_storage_ptr__;
}


