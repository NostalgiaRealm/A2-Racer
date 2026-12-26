
/* ==== get_free_smacker_key @ 0041a3f1 ==== 
 * signature: undefined8 __watcall get_free_smacker_key(undefined8 * __return_storage_ptr__, undefined4 param_1, undefined4 param_2)
 * body: 0041a3f1-0041a416
 */

undefined8 * __watcall
get_free_smacker_key(undefined8 *__return_storage_ptr__,undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined8 *puVar2;
  
  puVar2 = (undefined8 *)0x0;
  iVar1 = 0;
  while( true ) {
    if (0x9f < iVar1) {
      return (undefined8 *)0xffffffff;
    }
    if (*(int *)((int)&DAT_004427e0 + iVar1) == -1) break;
    iVar1 = iVar1 + 8;
    puVar2 = (undefined8 *)((int)puVar2 + 1);
  }
  return puVar2;
}


