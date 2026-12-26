
/* ==== get_free_buffer @ 00419810 ==== 
 * signature: undefined8 __watcall get_free_buffer(undefined8 * __return_storage_ptr__, undefined4 param_1, undefined4 param_2)
 * body: 00419810-00419850
 */

undefined8 * __watcall
get_free_buffer(undefined8 *__return_storage_ptr__,undefined4 param_1,undefined4 param_2)

{
  byte *pbVar1;
  undefined8 *puVar2;
  int extraout_EDX;
  byte *pbVar3;
  
  puVar2 = (undefined8 *)0x0;
  pbVar3 = (byte *)0x0;
  while( true ) {
    if (DAT_00476478 <= (int)puVar2) {
      return (undefined8 *)0xffffffff;
    }
    pbVar1 = pbVar3 + DAT_00476474;
    if (*(int *)(pbVar1 + 0x30) == 0) break;
    pbVar3 = pbVar3 + 0x40;
    debugmsg(pbVar1,puVar2,pbVar3);
    puVar2 = (undefined8 *)(extraout_EDX + 1);
  }
  return puVar2;
}


