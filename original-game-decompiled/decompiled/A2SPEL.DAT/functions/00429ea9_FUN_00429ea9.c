
/* ==== FUN_00429ea9 @ 00429ea9 ==== 
 * signature: undefined8 __watcall FUN_00429ea9(undefined8 * __return_storage_ptr__)
 * body: 00429ea9-00429ecb
 */

undefined8 * __watcall FUN_00429ea9(undefined8 *__return_storage_ptr__)

{
  int iVar1;
  undefined8 *puVar2;
  
  puVar2 = (undefined8 *)0x0;
  iVar1 = 0;
  while( true ) {
    if (0x4f < iVar1) {
      return (undefined8 *)0xffffffff;
    }
    if (*(int *)((int)&DAT_00459708 + iVar1) == 0) break;
    iVar1 = iVar1 + 0x10;
    puVar2 = (undefined8 *)((int)puVar2 + 1);
  }
  return puVar2;
}


