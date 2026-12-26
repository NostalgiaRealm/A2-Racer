
/* ==== malloc_ @ 0040160b ==== 
 * signature: undefined8 __watcall malloc_(undefined8 * __return_storage_ptr__, undefined4 param_1, undefined4 param_2)
 * body: 0040160b-004016f9
 */

undefined8 * __watcall malloc_(undefined8 *__return_storage_ptr__,undefined4 param_1,uint param_2)

{
  bool bVar1;
  undefined8 *puVar2;
  uint uVar3;
  uint *puVar4;
  int iVar5;
  undefined4 extraout_EDX;
  undefined4 uVar6;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  undefined8 *extraout_EDX_02;
  uint uVar7;
  
  if ((__return_storage_ptr__ == (undefined8 *)0x0) ||
     ((undefined8 *)0xffffffd4 < __return_storage_ptr__)) {
    puVar2 = (undefined8 *)0x0;
  }
  else {
    bVar1 = false;
    uVar7 = (int)__return_storage_ptr__ + 3U & 0xfffffffc;
    (*(code *)PTR_FUN_00405a0c)();
    uVar6 = extraout_EDX;
    while( true ) {
      while( true ) {
        uVar3 = uVar7;
        if (uVar7 < 0xc) {
          uVar3 = 0xc;
        }
        if ((uVar3 <= DAT_004059e0) || (iVar5 = DAT_004059dc, DAT_004059dc == 0)) {
          DAT_004059e0 = 0;
          iVar5 = DAT_004059d8;
        }
        for (; iVar5 != 0; iVar5 = *(int *)(iVar5 + 8)) {
          DAT_004059dc = iVar5;
          puVar4 = __MemAllocator();
          param_2 = DAT_004059e0;
          if (puVar4 != (uint *)0x0) goto LAB_004016db;
          if (DAT_004059e0 < *(uint *)(iVar5 + 0x14)) {
            DAT_004059e0 = *(uint *)(iVar5 + 0x14);
          }
          uVar6 = 0;
        }
        if ((bVar1) ||
           (puVar2 = __ExpandDGROUP_(__return_storage_ptr__,uVar6,param_2),
           puVar2 == (undefined8 *)0x0)) break;
        bVar1 = true;
        uVar6 = extraout_EDX_00;
      }
      iVar5 = __nmemneed_();
      if (iVar5 == 0) break;
      bVar1 = false;
      uVar6 = extraout_EDX_01;
    }
LAB_004016db:
    DAT_00406028 = 0;
    (*(code *)PTR_FUN_00405a14)();
    puVar2 = extraout_EDX_02;
  }
  return puVar2;
}


