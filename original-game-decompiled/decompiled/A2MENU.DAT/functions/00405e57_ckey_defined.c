
/* ==== ckey_defined @ 00405e57 ==== 
 * signature: undefined8 __watcall ckey_defined(undefined8 * __return_storage_ptr__, undefined4 param_1, undefined4 param_2)
 * body: 00405e57-00405e7e
 */

undefined8 * __watcall
ckey_defined(undefined8 *__return_storage_ptr__,undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined8 *puVar2;
  
  puVar2 = (undefined8 *)0x0;
  iVar1 = 0;
  while( true ) {
    if (0xf < iVar1) {
      return (undefined8 *)0xffffffff;
    }
    if (__return_storage_ptr__ == *(undefined8 **)((int)&DAT_00437244 + iVar1)) break;
    iVar1 = iVar1 + 4;
    puVar2 = (undefined8 *)((int)puVar2 + 1);
  }
  return puVar2;
}


