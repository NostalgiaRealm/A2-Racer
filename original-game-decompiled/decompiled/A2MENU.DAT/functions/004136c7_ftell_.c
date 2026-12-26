
/* ==== ftell_ @ 004136c7 ==== 
 * signature: undefined8 __watcall ftell_(undefined8 * __return_storage_ptr__, undefined4 param_1, undefined4 param_2)
 * body: 004136c7-00413717
 */

undefined8 * __watcall
ftell_(undefined8 *__return_storage_ptr__,undefined4 param_1,undefined4 param_2)

{
  undefined8 *puVar1;
  ulonglong *__return_storage_ptr___00;
  ulonglong *extraout_EDX;
  ulonglong *puVar2;
  
  puVar1 = tell_(*(undefined8 **)(__return_storage_ptr__ + 2),__return_storage_ptr__,param_2);
  if (puVar1 != (undefined8 *)0xffffffff) {
    (*(code *)PTR___NullExitRtn__00435f9c)(param_1,param_2);
    puVar2 = __return_storage_ptr___00;
    if (((*(byte *)((int)__return_storage_ptr___00 + 0xc) & 0x80) != 0) &&
       ((*(byte *)((int)__return_storage_ptr___00 + 0xd) & 0x10) != 0)) {
      fflush_(__return_storage_ptr___00,__return_storage_ptr___00,puVar1);
      puVar2 = extraout_EDX;
    }
    if (*(int *)((int)puVar2 + 4) != 0) {
      if ((*(byte *)((int)puVar2 + 0xd) & 0x10) == 0) {
        puVar1 = (undefined8 *)((int)puVar1 - *(int *)((int)puVar2 + 4));
      }
      else {
        puVar1 = (undefined8 *)((int)puVar1 + *(int *)((int)puVar2 + 4));
      }
    }
    (*(code *)PTR___NullExitRtn__00435fa0)();
  }
  return puVar1;
}


