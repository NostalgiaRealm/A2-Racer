
/* ==== get_control_pointer @ 004324c9 ==== 
 * signature: undefined8 __watcall get_control_pointer(undefined8 * __return_storage_ptr__, undefined4 param_1, undefined4 param_2)
 * body: 004324c9-00432508
 */

undefined8 * __watcall
get_control_pointer(undefined8 *__return_storage_ptr__,undefined4 param_1,undefined4 param_2)

{
  longlong *__return_storage_ptr___00;
  byte *in_ECX;
  int iVar1;
  
  iVar1 = 0;
  while( true ) {
    __return_storage_ptr___00 = (longlong *)(DAT_00481024 + iVar1);
    if ((int)__return_storage_ptr___00[1] == -1) {
                    /* WARNING: Subroutine does not return */
      fatal_exit(__return_storage_ptr___00,iVar1,(uint)__return_storage_ptr__,in_ECX);
    }
    if (__return_storage_ptr__ == *(undefined8 **)(__return_storage_ptr___00 + 3)) break;
    iVar1 = iVar1 + 0x1c;
  }
  return *(undefined8 **)((int)__return_storage_ptr___00 + 0xc);
}


