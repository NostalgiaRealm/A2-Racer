
/* ==== free_ @ 00402306 ==== 
 * signature: undefined __watcall free_(void)
 * body: 00402306-00402393
 */

void __watcall free_(void)

{
  uint in_EAX;
  uint uVar1;
  uint uVar2;
  
  if (in_EAX != 0) {
    (*(code *)PTR_FUN_00405a0c)();
    uVar1 = DAT_004059d8;
    if (((DAT_0040602c == 0) || (in_EAX < DAT_0040602c)) ||
       (uVar2 = DAT_0040602c, *(uint *)(DAT_0040602c + 8) <= in_EAX)) {
      for (; (uVar2 = uVar1, *(uint *)(uVar1 + 8) != 0 &&
             ((in_EAX < uVar1 || (*(uint *)(uVar1 + 8) <= in_EAX)))); uVar1 = *(uint *)(uVar1 + 8))
      {
      }
    }
    __MemFree();
    if ((uVar2 < DAT_004059dc) && (DAT_004059e0 < *(uint *)(uVar2 + 0x14))) {
      DAT_004059e0 = *(uint *)(uVar2 + 0x14);
    }
    DAT_00406028 = 0;
    DAT_0040602c = uVar2;
    (*(code *)PTR_FUN_00405a14)();
  }
  return;
}


