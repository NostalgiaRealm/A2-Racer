
/* ==== mktime_ @ 00431035 ==== 
 * signature: undefined8 __watcall mktime_(undefined8 * __return_storage_ptr__, undefined4 param_1, undefined4 param_2)
 * body: 00431035-00431188
 */

undefined8 * __watcall
mktime_(undefined8 *__return_storage_ptr__,undefined4 param_1,undefined4 param_2)

{
  longlong *plVar1;
  int iVar2;
  undefined4 extraout_EDX;
  undefined *puVar3;
  int iVar4;
  uint uVar5;
  undefined4 *puVar6;
  
  iVar2 = (int)(CONCAT44(*(int *)(__return_storage_ptr__ + 2) >> 0x1f,
                         *(undefined4 *)(__return_storage_ptr__ + 2)) % 0xc);
  puVar3 = &DAT_00457600;
  if (-0xb048160 < *(int *)((int)__return_storage_ptr__ + 0x14)) {
    iVar4 = *(int *)((int)__return_storage_ptr__ + 0x14) +
            *(int *)(__return_storage_ptr__ + 2) / 0xc;
    for (; iVar2 < 0; iVar2 = iVar2 + 0xc) {
      iVar4 = iVar4 + -1;
    }
    if (-1 < iVar4) {
      plVar1 = __leapyear_((longlong *)(iVar4 + 0x76c),*(int *)(__return_storage_ptr__ + 2) % 0xc,
                           0x457600);
      if (plVar1 != (longlong *)0x0) {
        puVar3 = &DAT_0045761a;
      }
      iVar2 = *(int *)((int)__return_storage_ptr__ + 0xc) +
              (int)*(short *)(puVar3 + iVar2 * 2) + iVar4 * 0x16d + (iVar4 + 3 >> 2);
      puVar6 = (undefined4 *)(iVar2 + -1);
      if (iVar4 != 0) {
        puVar6 = (undefined4 *)(iVar2 + -2);
      }
      for (uVar5 = *(int *)__return_storage_ptr__ +
                   (*(int *)((int)__return_storage_ptr__ + 4) +
                   *(int *)(__return_storage_ptr__ + 1) * 0x3c) * 0x3c; (int)uVar5 < 0;
          uVar5 = uVar5 + 0x15180) {
        puVar6 = (undefined4 *)((int)puVar6 + -1);
      }
      iVar2 = __brktime_(puVar6,uVar5);
      tzset_(iVar2,extraout_EDX);
      iVar2 = uVar5 + DAT_00459d90;
      if (*(int *)(__return_storage_ptr__ + 4) < 0) {
        __isindst_(__return_storage_ptr__,DAT_00459d90,*(int *)(__return_storage_ptr__ + 4));
      }
      if (0 < *(int *)(__return_storage_ptr__ + 4)) {
        iVar2 = iVar2 - DAT_00459d94;
      }
      for (; iVar2 < 0; iVar2 = iVar2 + 0x15180) {
        puVar6 = (undefined4 *)((int)puVar6 + -1);
      }
      if (0x63dd < (int)puVar6) {
        if (puVar6 != (undefined4 *)0x63de) {
          return (undefined8 *)(iVar2 + ((int)puVar6 + -0x63df) * 0x15180);
        }
        if ((0 < DAT_00459d90) && (-1 < iVar2 + -0x15180)) {
          return (undefined8 *)(iVar2 + -0x15180);
        }
      }
    }
  }
  return (undefined8 *)0xffffffff;
}


