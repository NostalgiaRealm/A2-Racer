
/* ==== get_togglebutton_togglestate @ 0041b13a ==== 
 * signature: undefined8 __watcall get_togglebutton_togglestate(undefined8 * __return_storage_ptr__, undefined4 param_1, undefined4 param_2)
 * body: 0041b13a-0041b18b
 */

undefined8 * __watcall
get_togglebutton_togglestate
          (undefined8 *__return_storage_ptr__,undefined4 param_1,undefined4 param_2)

{
  byte *pbVar1;
  undefined8 *puVar2;
  undefined8 *__return_storage_ptr___00;
  undefined8 *__return_storage_ptr___01;
  
  if (-1 < (int)__return_storage_ptr__) {
    __return_storage_ptr__ = (undefined8 *)get_numberofcontrols_inform();
    if ((int)__return_storage_ptr___00 <= (int)__return_storage_ptr__) {
      pbVar1 = (byte *)get_control_type(__return_storage_ptr___00,__return_storage_ptr___00,param_2)
      ;
      if (pbVar1 != (byte *)0x2) {
                    /* WARNING: Subroutine does not return */
        fatal_exit(pbVar1);
      }
      puVar2 = get_control_pointer_2(__return_storage_ptr___01,__return_storage_ptr___01,param_2);
      return *(undefined8 **)((int)puVar2 + 0xd);
    }
  }
                    /* WARNING: Subroutine does not return */
  fatal_exit((byte *)__return_storage_ptr__);
}


