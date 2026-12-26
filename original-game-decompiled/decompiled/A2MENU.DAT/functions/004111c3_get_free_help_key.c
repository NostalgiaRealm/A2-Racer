
/* ==== get_free_help_key @ 004111c3 ==== 
 * signature: undefined8 __watcall get_free_help_key(undefined8 * __return_storage_ptr__, undefined4 param_1, undefined4 param_2)
 * body: 004111c3-004111e6
 */

undefined8 * __watcall
get_free_help_key(undefined8 *__return_storage_ptr__,undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined8 *puVar2;
  
  puVar2 = (undefined8 *)0x0;
  iVar1 = 0;
  while( true ) {
    if (0x27 < iVar1) {
      return (undefined8 *)0xffffffff;
    }
    if (*(int *)((int)&DAT_00435e58 + iVar1) == -1) break;
    iVar1 = iVar1 + 4;
    puVar2 = (undefined8 *)((int)puVar2 + 1);
  }
  return puVar2;
}


