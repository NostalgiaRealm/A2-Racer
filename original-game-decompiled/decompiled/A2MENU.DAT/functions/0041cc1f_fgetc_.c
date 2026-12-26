
/* ==== fgetc_ @ 0041cc1f ==== 
 * signature: undefined8 __watcall fgetc_(undefined8 * __return_storage_ptr__, undefined4 param_1, undefined4 param_2)
 * body: 0041cc1f-0041ccbc
 */

undefined8 * __watcall
fgetc_(undefined8 *__return_storage_ptr__,undefined4 param_1,undefined4 param_2)

{
  undefined8 *__return_storage_ptr___00;
  undefined8 *extraout_EDX;
  undefined8 *extraout_EDX_00;
  undefined8 *extraout_EDX_01;
  undefined8 *__return_storage_ptr___01;
  undefined8 *puVar1;
  int iVar2;
  
  (*(code *)PTR___NullExitRtn__00435f9c)();
  if ((*(byte *)((int)__return_storage_ptr___00 + 0xc) & 1) == 0) {
    __set_errno_(4,__return_storage_ptr___00);
    *(byte *)((int)extraout_EDX + 0xc) = *(byte *)((int)extraout_EDX + 0xc) | 0x20;
    puVar1 = (undefined8 *)0xffffffff;
    __return_storage_ptr___01 = extraout_EDX;
  }
  else {
    iVar2 = *(int *)((int)__return_storage_ptr___00 + 4) + -1;
    *(int *)((int)__return_storage_ptr___00 + 4) = iVar2;
    if (iVar2 < 0) {
      puVar1 = __filbuf_(__return_storage_ptr___00,__return_storage_ptr___00,iVar2);
      __return_storage_ptr___01 = extraout_EDX_00;
    }
    else {
      puVar1 = (undefined8 *)(uint)**(byte **)__return_storage_ptr___00;
      *(byte **)__return_storage_ptr___00 = *(byte **)__return_storage_ptr___00 + 1;
      __return_storage_ptr___01 = __return_storage_ptr___00;
    }
  }
  if ((*(byte *)((int)__return_storage_ptr___01 + 0xc) & 0x40) == 0) {
    if (puVar1 == (undefined8 *)0xd) {
      iVar2 = *(int *)((int)__return_storage_ptr___01 + 4) + -1;
      *(int *)((int)__return_storage_ptr___01 + 4) = iVar2;
      if (iVar2 < 0) {
        puVar1 = __filbuf_(__return_storage_ptr___01,__return_storage_ptr___01,0xd);
        __return_storage_ptr___01 = extraout_EDX_01;
      }
      else {
        puVar1 = (undefined8 *)(uint)**(byte **)__return_storage_ptr___01;
        *(byte **)__return_storage_ptr___01 = *(byte **)__return_storage_ptr___01 + 1;
      }
    }
    if (puVar1 == (undefined8 *)0x1a) {
      puVar1 = (undefined8 *)0xffffffff;
      *(byte *)((int)__return_storage_ptr___01 + 0xc) =
           *(byte *)((int)__return_storage_ptr___01 + 0xc) | 0x10;
    }
  }
  (*(code *)PTR___NullExitRtn__00435fa0)();
  return puVar1;
}


