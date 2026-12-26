
/* ==== get_key_state @ 00418828 ==== 
 * signature: undefined8 __watcall get_key_state(undefined8 * __return_storage_ptr__, undefined4 param_1, undefined4 param_2)
 * body: 00418828-00418888
 */

undefined8 * __watcall
get_key_state(undefined8 *__return_storage_ptr__,undefined4 param_1,undefined4 param_2)

{
  byte *pbVar1;
  undefined8 uVar2;
  
  if (DAT_004425c8 == 0) {
                    /* WARNING: Subroutine does not return */
    fatal_exit((byte *)__return_storage_ptr__);
  }
  uVar2 = (**(code **)(*DAT_004425bc + 0x24))(DAT_004425bc,0x100,&DAT_004425d0,param_1);
  if ((undefined8 *)uVar2 != (undefined8 *)0x0) {
    pbVar1 = (byte *)dd_error_string((undefined8 *)uVar2,(int)((ulonglong)uVar2 >> 0x20),
                                     __return_storage_ptr__);
                    /* WARNING: Subroutine does not return */
    fatal_exit(pbVar1);
  }
  return (undefined8 *)(uint)*(byte *)(__return_storage_ptr__ + 0x884ba);
}


