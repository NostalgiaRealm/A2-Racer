
/* ==== malloc_ @ 0041e785 ==== 
 * signature: undefined8 __watcall malloc_(undefined8 * __return_storage_ptr__, undefined4 param_1, undefined4 param_2)
 * body: 0041e785-0041e873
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
    (*(code *)PTR___NullExitRtn__00435fb4)();
    uVar6 = extraout_EDX;
    while( true ) {
      while( true ) {
        uVar3 = uVar7;
        if (uVar7 < 0xc) {
          uVar3 = 0xc;
        }
        if ((uVar3 <= DAT_0043638c) || (iVar5 = DAT_00436388, DAT_00436388 == 0)) {
          DAT_0043638c = 0;
          iVar5 = DAT_00436384;
        }
        for (; iVar5 != 0; iVar5 = *(int *)(iVar5 + 8)) {
          DAT_00436388 = iVar5;
          puVar4 = __MemAllocator();
          param_2 = DAT_0043638c;
          if (puVar4 != (uint *)0x0) goto LAB_0041e855;
          if (DAT_0043638c < *(uint *)(iVar5 + 0x14)) {
            DAT_0043638c = *(uint *)(iVar5 + 0x14);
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
LAB_0041e855:
    DAT_00442adc = 0;
    (*(code *)PTR___NullExitRtn__00435fbc)();
    puVar2 = extraout_EDX_02;
  }
  return puVar2;
}


