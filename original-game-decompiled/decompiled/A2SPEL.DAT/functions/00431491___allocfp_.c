
/* ==== __allocfp_ @ 00431491 ==== 
 * signature: undefined8 __watcall __allocfp_(undefined8 * __return_storage_ptr__, undefined4 param_1, undefined4 param_2)
 * body: 00431491-00431548
 */

undefined8 * __watcall
__allocfp_(undefined8 *__return_storage_ptr__,undefined4 param_1,undefined4 param_2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 *extraout_ECX;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  undefined4 uVar3;
  uint uVar4;
  
  (*(code *)PTR_FUN_004598e8)();
  if (DAT_00481014 == (undefined8 *)0x0) {
    for (puVar2 = (undefined8 *)&DAT_0045991c; puVar2 < &DAT_00459b24;
        puVar2 = (undefined8 *)((int)puVar2 + 0x1a)) {
      if ((*(byte *)((int)puVar2 + 0xc) & 3) == 0) {
        puVar1 = malloc_((undefined8 *)0x8,extraout_EDX,param_2);
        uVar3 = extraout_EDX_00;
        if (puVar1 == (undefined8 *)0x0) goto LAB_00431531;
        uVar4 = 3;
        goto LAB_00431506;
      }
    }
    uVar4 = 0x4003;
    puVar1 = malloc_((undefined8 *)0x22,extraout_EDX,param_2);
    uVar3 = extraout_EDX_01;
    if (puVar1 == (undefined8 *)0x0) {
LAB_00431531:
      __set_errno_(5,uVar3);
      (*(code *)PTR_FUN_004598ec)();
      return (undefined8 *)0x0;
    }
    puVar2 = puVar1 + 1;
  }
  else {
    puVar2 = *(undefined8 **)((int)DAT_00481014 + 4);
    uVar4 = (uint)((ushort)*(undefined4 *)((int)puVar2 + 0xc) & 0x4003 | 3);
    puVar1 = DAT_00481014;
    DAT_00481014 = *(undefined8 **)DAT_00481014;
  }
LAB_00431506:
  memset_(puVar2,0);
  *(uint *)((int)puVar2 + 0xc) = uVar4;
  *(undefined8 **)((int)puVar1 + 4) = puVar2;
  *(undefined8 **)puVar1 = DAT_00481018;
  DAT_00481018 = puVar1;
  (*(code *)PTR_FUN_004598ec)();
  return extraout_ECX;
}


