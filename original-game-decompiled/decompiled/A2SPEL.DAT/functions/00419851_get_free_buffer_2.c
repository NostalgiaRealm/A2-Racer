
/* ==== get_free_buffer_2 @ 00419851 ==== 
 * signature: undefined8 __watcall get_free_buffer_2(undefined8 * __return_storage_ptr__, undefined4 param_1, undefined4 param_2)
 * body: 00419851-004198a3
 */

undefined8 * __watcall
get_free_buffer_2(undefined8 *__return_storage_ptr__,undefined4 param_1,undefined4 param_2)

{
  undefined8 *puVar1;
  int extraout_EDX;
  byte *pbVar2;
  
  puVar1 = (undefined8 *)0x0;
  pbVar2 = (byte *)0x0;
  while( true ) {
    if (DAT_00476478 <= (int)puVar1) {
      return (undefined8 *)0xffffffff;
    }
    if ((__return_storage_ptr__ == *(undefined8 **)(pbVar2 + DAT_00476474 + 0x34)) &&
       (*(int *)(pbVar2 + DAT_00476474 + 0x30) == 0)) break;
    pbVar2 = pbVar2 + 0x40;
    debugmsg(DAT_00476474,puVar1,pbVar2);
    puVar1 = (undefined8 *)(extraout_EDX + 1);
  }
  return puVar1;
}


