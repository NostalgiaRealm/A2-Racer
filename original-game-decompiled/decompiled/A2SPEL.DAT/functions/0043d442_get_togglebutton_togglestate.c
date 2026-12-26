
/* ==== get_togglebutton_togglestate @ 0043d442 ==== 
 * signature: undefined8 __watcall get_togglebutton_togglestate(undefined8 * __return_storage_ptr__, undefined4 param_1, undefined4 param_2)
 * body: 0043d442-0043d493
 */

undefined8 * __watcall
get_togglebutton_togglestate(undefined8 *__return_storage_ptr__,undefined4 param_1,uint param_2)

{
  longlong *__return_storage_ptr___00;
  undefined8 *puVar1;
  byte *in_ECX;
  undefined8 *__return_storage_ptr___01;
  undefined8 *__return_storage_ptr___02;
  
  puVar1 = __return_storage_ptr__;
  if (-1 < (int)__return_storage_ptr__) {
    __return_storage_ptr__ = (undefined8 *)get_numberofcontrols_inform();
    puVar1 = __return_storage_ptr___01;
    if ((int)__return_storage_ptr___01 <= (int)__return_storage_ptr__) {
      __return_storage_ptr___00 =
           get_control_type(__return_storage_ptr___01,__return_storage_ptr___01,param_2);
      if (__return_storage_ptr___00 != (longlong *)0x2) {
                    /* WARNING: Subroutine does not return */
        fatal_exit(__return_storage_ptr___00,__return_storage_ptr___02,param_2,in_ECX);
      }
      puVar1 = get_control_pointer_2(__return_storage_ptr___02,__return_storage_ptr___02,param_2);
      return *(undefined8 **)((int)puVar1 + 0xd);
    }
  }
                    /* WARNING: Subroutine does not return */
  fatal_exit(__return_storage_ptr__,puVar1,param_2,in_ECX);
}


