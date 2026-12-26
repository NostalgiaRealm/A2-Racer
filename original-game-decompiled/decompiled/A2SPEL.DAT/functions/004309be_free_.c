
/* ==== free_ @ 004309be ==== 
 * signature: undefined __watcall free_(void)
 * body: 004309be-00430a4b
 */

void __watcall free_(void)

{
  uint in_EAX;
  uint uVar1;
  uint uVar2;
  
  if (in_EAX != 0) {
    (*(code *)PTR_FUN_004598f0)();
    uVar1 = DAT_00459b94;
    if (((DAT_00481000 == 0) || (in_EAX < DAT_00481000)) ||
       (uVar2 = DAT_00481000, *(uint *)(DAT_00481000 + 8) <= in_EAX)) {
      for (; (uVar2 = uVar1, *(uint *)(uVar1 + 8) != 0 &&
             ((in_EAX < uVar1 || (*(uint *)(uVar1 + 8) <= in_EAX)))); uVar1 = *(uint *)(uVar1 + 8))
      {
      }
    }
    __MemFree();
    if ((uVar2 < DAT_00459b98) && (DAT_00459b9c < *(uint *)(uVar2 + 0x14))) {
      DAT_00459b9c = *(uint *)(uVar2 + 0x14);
    }
    DAT_00483158 = 0;
    DAT_00481000 = uVar2;
    (*(code *)PTR_FUN_004598f8)();
  }
  return;
}


