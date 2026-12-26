
/* ==== dispatch_form_message @ 00431d4c ==== 
 * signature: undefined4 __watcall dispatch_form_message(undefined4 param_1, undefined4 param_2)
 * body: 00431d4c-00431dad;00431db1-00431db6
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 00431dae-00431db0
 */

undefined4 __watcall dispatch_form_message(undefined8 *param_1,undefined4 param_2)

{
  uint uVar1;
  undefined8 *puVar2;
  undefined4 uVar3;
  longlong *__return_storage_ptr__;
  byte *in_ECX;
  undefined4 in_EBX;
  
  puVar2 = get_control_index(param_1,param_2,in_EBX);
  __return_storage_ptr__ = (longlong *)((int)puVar2 * 7);
  uVar1 = *(uint *)(DAT_00481024 + 8 + (int)puVar2 * 0x1c);
  if ((uVar1 != 0xffffffff) &&
     (__return_storage_ptr__ = (longlong *)(uVar1 * 0x19),
     (char)__return_storage_ptr__[0x90659] != '\0')) {
    if (*(int *)((int)__return_storage_ptr__ + 0x4832dd) != 0) {
      uVar3 = (**(code **)((int)__return_storage_ptr__ + 0x4832dd))(param_1,param_2);
      return uVar3;
    }
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  fatal_exit(__return_storage_ptr__,puVar2,uVar1,in_ECX);
}


