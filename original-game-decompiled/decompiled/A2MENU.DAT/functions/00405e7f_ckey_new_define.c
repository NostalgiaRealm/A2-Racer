
/* ==== ckey_new_define @ 00405e7f ==== 
 * signature: undefined8 __watcall ckey_new_define(undefined8 * __return_storage_ptr__, undefined4 param_1, undefined4 param_2)
 * body: 00405e7f-00405eb1
 */

undefined8 * __watcall
ckey_new_define(undefined8 *__return_storage_ptr__,undefined4 param_1,undefined4 param_2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  
  puVar1 = (undefined8 *)0x0;
  while( true ) {
    if (3 < (int)puVar1) {
      return (undefined8 *)0xffffffff;
    }
    if (((int)puVar1 < 0) || (puVar2 = puVar1, 3 < (int)puVar1)) {
      puVar2 = (undefined8 *)0x0;
    }
    if (__return_storage_ptr__ == (undefined8 *)(&DAT_0043375c)[(int)puVar2 * 6]) break;
    puVar1 = (undefined8 *)((int)puVar1 + 1);
  }
  return puVar1;
}


