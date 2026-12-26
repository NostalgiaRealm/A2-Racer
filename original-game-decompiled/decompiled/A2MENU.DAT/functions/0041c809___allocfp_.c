
/* ==== __allocfp_ @ 0041c809 ==== 
 * signature: undefined8 __watcall __allocfp_(undefined8 * __return_storage_ptr__, undefined4 param_1, undefined4 param_2)
 * body: 0041c809-0041c8c0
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
  
  (*(code *)PTR___NullExitRtn__00435fac)();
  if (DAT_00442964 == (undefined8 *)0x0) {
    for (puVar2 = (undefined8 *)&DAT_00435fe0; puVar2 < &DAT_004361e8;
        puVar2 = (undefined8 *)((int)puVar2 + 0x1a)) {
      if ((*(byte *)((int)puVar2 + 0xc) & 3) == 0) {
        puVar1 = malloc_((undefined8 *)0x8,extraout_EDX,param_2);
        uVar3 = extraout_EDX_00;
        if (puVar1 == (undefined8 *)0x0) goto LAB_0041c8a9;
        uVar4 = 3;
        goto LAB_0041c87e;
      }
    }
    uVar4 = 0x4003;
    puVar1 = malloc_((undefined8 *)0x22,extraout_EDX,param_2);
    uVar3 = extraout_EDX_01;
    if (puVar1 == (undefined8 *)0x0) {
LAB_0041c8a9:
      __set_errno_(5,uVar3);
      (*(code *)PTR___NullExitRtn__00435fb0)();
      return (undefined8 *)0x0;
    }
    puVar2 = puVar1 + 1;
  }
  else {
    puVar2 = *(undefined8 **)((int)DAT_00442964 + 4);
    uVar4 = (uint)((ushort)*(undefined4 *)((int)puVar2 + 0xc) & 0x4003 | 3);
    puVar1 = DAT_00442964;
    DAT_00442964 = *(undefined8 **)DAT_00442964;
  }
LAB_0041c87e:
  memset_(puVar2,0);
  *(uint *)((int)puVar2 + 0xc) = uVar4;
  *(undefined8 **)((int)puVar1 + 4) = puVar2;
  *(undefined8 **)puVar1 = DAT_00442968;
  DAT_00442968 = puVar1;
  (*(code *)PTR___NullExitRtn__00435fb0)();
  return extraout_ECX;
}


