
/* ==== get_free_smacker_key @ 0042fa19 ==== 
 * signature: undefined8 __watcall get_free_smacker_key(undefined8 * __return_storage_ptr__, undefined4 param_1, undefined4 param_2)
 * body: 0042fa19-0042fa3e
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
    if (*(int *)((int)&DAT_00480f50 + iVar1) == -1) break;
    iVar1 = iVar1 + 8;
    puVar2 = (undefined8 *)((int)puVar2 + 1);
  }
  return puVar2;
}


