
/* ==== close_file_ @ 00413314 ==== 
 * signature: longlong __watcall close_file_(longlong * __return_storage_ptr__, undefined4 param_1, uint param_2)
 * body: 00413314-0041338d
 */

longlong * __watcall close_file_(longlong *__return_storage_ptr__,undefined4 param_1,uint param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  (*(code *)PTR___NullExitRtn__00435fac)(param_1);
  puVar1 = DAT_00442968;
  do {
    if (puVar1 == (undefined4 *)0x0) {
      puVar1 = &DAT_00442964;
      do {
        puVar2 = puVar1;
        puVar1 = (undefined4 *)*puVar2;
        if (puVar1 == (undefined4 *)0x0) {
          __set_errno_(4,puVar2);
          (*(code *)PTR___NullExitRtn__00435fb0)();
          return (longlong *)0x0;
        }
      } while (__return_storage_ptr__ != (longlong *)puVar1[1]);
      *puVar2 = *puVar1;
      *puVar1 = DAT_00442968;
      DAT_00442968 = puVar1;
LAB_00413341:
      (*(code *)PTR___NullExitRtn__00435fb0)();
      return __return_storage_ptr__;
    }
    if (__return_storage_ptr__ == (longlong *)puVar1[1]) {
      if ((*(byte *)((int)puVar1[1] + 0xc) & 3) != 0) {
        __doclose_(__return_storage_ptr__,1);
      }
      goto LAB_00413341;
    }
    puVar1 = (undefined4 *)*puVar1;
  } while( true );
}


