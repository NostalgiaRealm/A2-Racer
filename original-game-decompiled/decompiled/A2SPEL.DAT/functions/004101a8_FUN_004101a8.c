
/* ==== FUN_004101a8 @ 004101a8 ==== 
 * signature: undefined8 __watcall FUN_004101a8(undefined8 * __return_storage_ptr__, undefined4 param_1, undefined4 param_2)
 * body: 004101a8-004101cb
 */

undefined8 * __watcall
FUN_004101a8(undefined8 *__return_storage_ptr__,undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined8 *puVar2;
  
  puVar2 = (undefined8 *)0x0;
  iVar1 = 0;
  while( true ) {
    if (0x2f < iVar1) {
      return (undefined8 *)0xffffffff;
    }
    if (*(int *)((int)&DAT_004751c8 + iVar1) == -1) break;
    iVar1 = iVar1 + 8;
    puVar2 = (undefined8 *)((int)puVar2 + 1);
  }
  return puVar2;
}


