
/* ==== FUN_00427414 @ 00427414 ==== 
 * signature: undefined8 __watcall FUN_00427414(undefined8 * __return_storage_ptr__, undefined4 param_1, undefined4 param_2)
 * body: 00427414-0042745d
 */

undefined8 * __watcall
FUN_00427414(undefined8 *__return_storage_ptr__,undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined8 *puVar2;
  
  puVar2 = (undefined8 *)0x0;
  iVar1 = 0;
  while( true ) {
    if (DAT_004770d4 * 0x5c <= iVar1) {
      return (undefined8 *)0xffffffff;
    }
    if (*(int *)(DAT_004770e0 + iVar1 + 0x58) == 0) break;
    iVar1 = iVar1 + 0x5c;
    puVar2 = (undefined8 *)((int)puVar2 + 1);
  }
  *(undefined4 *)(DAT_004770e0 + iVar1 + 0x58) = 1;
  return puVar2;
}


