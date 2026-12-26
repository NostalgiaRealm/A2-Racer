
/* ==== FUN_0041ee77 @ 0041ee77 ==== 
 * signature: undefined8 __watcall FUN_0041ee77(undefined8 * __return_storage_ptr__, undefined4 param_1, undefined4 param_2)
 * body: 0041ee77-0041eed0
 */

undefined8 * __watcall
FUN_0041ee77(undefined8 *__return_storage_ptr__,undefined4 param_1,undefined4 param_2)

{
  undefined8 *puVar1;
  int iVar2;
  
  if ((int)DAT_0047657c + 1 < DAT_00476574) {
    puVar1 = DAT_0047657c;
    DAT_0047657c = (undefined8 *)((int)DAT_0047657c + 1);
    return puVar1;
  }
  puVar1 = (undefined8 *)0x0;
  iVar2 = 0;
  while( true ) {
    if (DAT_00476574 * 0x38 <= iVar2) {
      return (undefined8 *)0xffffffff;
    }
    if (*(int *)(DAT_00476570 + 0x14 + iVar2) == 0) break;
    iVar2 = iVar2 + 0x38;
    puVar1 = (undefined8 *)((int)puVar1 + 1);
  }
  return puVar1;
}


