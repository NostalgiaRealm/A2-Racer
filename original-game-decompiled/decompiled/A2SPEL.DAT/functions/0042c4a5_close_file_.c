
/* ==== close_file_ @ 0042c4a5 ==== 
 * signature: longlong __watcall close_file_(longlong * __return_storage_ptr__, undefined4 param_1, uint param_2)
 * body: 0042c4a5-0042c51e
 */

longlong * __watcall close_file_(longlong *__return_storage_ptr__,undefined4 param_1,uint param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  (*(code *)PTR_FUN_004598e8)(param_1);
  puVar1 = DAT_00481018;
  do {
    if (puVar1 == (undefined4 *)0x0) {
      puVar1 = &DAT_00481014;
      do {
        puVar2 = puVar1;
        puVar1 = (undefined4 *)*puVar2;
        if (puVar1 == (undefined4 *)0x0) {
          __set_errno_(4,puVar2);
          (*(code *)PTR_FUN_004598ec)();
          return (longlong *)0x0;
        }
      } while (__return_storage_ptr__ != (longlong *)puVar1[1]);
      *puVar2 = *puVar1;
      *puVar1 = DAT_00481018;
      DAT_00481018 = puVar1;
LAB_0042c4d2:
      (*(code *)PTR_FUN_004598ec)();
      return __return_storage_ptr__;
    }
    if (__return_storage_ptr__ == (longlong *)puVar1[1]) {
      if ((*(byte *)((int)puVar1[1] + 0xc) & 3) != 0) {
        __doclose_(__return_storage_ptr__,1);
      }
      goto LAB_0042c4d2;
    }
    puVar1 = (undefined4 *)*puVar1;
  } while( true );
}


