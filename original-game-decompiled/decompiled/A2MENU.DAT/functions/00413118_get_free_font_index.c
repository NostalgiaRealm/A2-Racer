
/* ==== get_free_font_index @ 00413118 ==== 
 * signature: undefined8 __watcall get_free_font_index(undefined8 * __return_storage_ptr__, undefined4 param_1, undefined4 param_2)
 * body: 00413118-00413118
 */

undefined8 * __watcall
get_free_font_index(undefined8 *__return_storage_ptr__,undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined8 *puVar2;
  
  puVar2 = (undefined8 *)0x0;
  iVar1 = 0;
  while( true ) {
    if (0x4f < iVar1) {
      return (undefined8 *)0xffffffff;
    }
    if (*(int *)((int)&DAT_00435e9c + iVar1) == 0) break;
    iVar1 = iVar1 + 0x10;
    puVar2 = (undefined8 *)((int)puVar2 + 1);
  }
  return puVar2;
}


