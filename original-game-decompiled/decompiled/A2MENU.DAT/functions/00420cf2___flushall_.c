
/* ==== __flushall_ @ 00420cf2 ==== 
 * signature: undefined8 __watcall __flushall_(undefined8 * __return_storage_ptr__, undefined4 param_1, undefined4 param_2)
 * body: 00420cf2-00420d2c
 */

undefined8 * __watcall
__flushall_(undefined8 *__return_storage_ptr__,undefined4 param_1,undefined4 param_2)

{
  undefined8 *__return_storage_ptr___00;
  uint extraout_ECX;
  uint uVar1;
  undefined4 *extraout_EDX;
  undefined4 *puVar2;
  undefined8 *puVar3;
  
  (*(code *)PTR___NullExitRtn__00435fac)(param_1);
  puVar3 = (undefined8 *)0x0;
  uVar1 = extraout_ECX;
  for (puVar2 = DAT_00442968; puVar2 != (undefined4 *)0x0; puVar2 = (undefined4 *)*puVar2) {
    __return_storage_ptr___00 = (undefined8 *)puVar2[1];
    if (((*(uint *)((int)__return_storage_ptr___00 + 0xc) & uVar1) != 0) &&
       (puVar3 = (undefined8 *)((int)puVar3 + 1),
       (*(byte *)((int)__return_storage_ptr___00 + 0xd) & 0x10) != 0)) {
      __flush_(__return_storage_ptr___00,puVar2,puVar3);
      puVar2 = extraout_EDX;
    }
  }
  (*(code *)PTR___NullExitRtn__00435fb0)();
  return puVar3;
}


