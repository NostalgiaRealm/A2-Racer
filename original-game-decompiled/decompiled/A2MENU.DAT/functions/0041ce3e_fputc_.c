
/* ==== fputc_ @ 0041ce3e ==== 
 * signature: uint __watcall fputc_(void)
 * body: 0041ce3e-0041cf00
 */

uint __watcall fputc_(void)

{
  int iVar1;
  uint in_EAX;
  uint uVar2;
  undefined8 *puVar3;
  int *extraout_EDX;
  int extraout_EDX_00;
  int *extraout_EDX_01;
  int *extraout_EDX_02;
  int *__return_storage_ptr__;
  
  (*(code *)PTR___NullExitRtn__00435f9c)();
  if ((*(byte *)(extraout_EDX + 3) & 2) == 0) {
    __set_errno_(4,extraout_EDX);
    *(byte *)(extraout_EDX_00 + 0xc) = *(byte *)(extraout_EDX_00 + 0xc) | 0x20;
LAB_0041ce62:
    (*(code *)PTR___NullExitRtn__00435fa0)();
    uVar2 = 0xffffffff;
  }
  else {
    __return_storage_ptr__ = extraout_EDX;
    if (extraout_EDX[2] == 0) {
      __ioalloc_(extraout_EDX);
      __return_storage_ptr__ = extraout_EDX_01;
    }
    uVar2 = 0x400;
    if ((in_EAX == 10) && (uVar2 = 0x600, (*(byte *)(__return_storage_ptr__ + 3) & 0x40) == 0)) {
      *(byte *)((int)__return_storage_ptr__ + 0xd) =
           *(byte *)((int)__return_storage_ptr__ + 0xd) | 0x10;
      *(undefined1 *)*__return_storage_ptr__ = 0xd;
      iVar1 = __return_storage_ptr__[1];
      *__return_storage_ptr__ = *__return_storage_ptr__ + 1;
      __return_storage_ptr__[1] = iVar1 + 1;
      if (iVar1 + 1 == __return_storage_ptr__[5]) {
        puVar3 = __flush_((undefined8 *)__return_storage_ptr__,__return_storage_ptr__,10);
        __return_storage_ptr__ = extraout_EDX_02;
        if (puVar3 != (undefined8 *)0x0) goto LAB_0041ce62;
      }
    }
    *(byte *)((int)__return_storage_ptr__ + 0xd) =
         *(byte *)((int)__return_storage_ptr__ + 0xd) | 0x10;
    *(char *)*__return_storage_ptr__ = (char)in_EAX;
    iVar1 = __return_storage_ptr__[1];
    *__return_storage_ptr__ = *__return_storage_ptr__ + 1;
    __return_storage_ptr__[1] = iVar1 + 1;
    if (((uVar2 & __return_storage_ptr__[3]) != 0) || (iVar1 + 1 == __return_storage_ptr__[5])) {
      puVar3 = __flush_((undefined8 *)__return_storage_ptr__,__return_storage_ptr__,in_EAX);
      if (puVar3 != (undefined8 *)0x0) goto LAB_0041ce62;
    }
    (*(code *)PTR___NullExitRtn__00435fa0)();
    uVar2 = in_EAX & 0xff;
  }
  return uVar2;
}


