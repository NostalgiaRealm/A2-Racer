
/* ==== free_ @ 0041c451 ==== 
 * signature: undefined __watcall free_(void)
 * body: 0041c451-0041c4de
 */

void __watcall free_(void)

{
  uint in_EAX;
  uint uVar1;
  uint uVar2;
  
  if (in_EAX != 0) {
    (*(code *)PTR___NullExitRtn__00435fb4)();
    uVar1 = DAT_00436384;
    if (((DAT_0044295c == 0) || (in_EAX < DAT_0044295c)) ||
       (uVar2 = DAT_0044295c, *(uint *)(DAT_0044295c + 8) <= in_EAX)) {
      for (; (uVar2 = uVar1, *(uint *)(uVar1 + 8) != 0 &&
             ((in_EAX < uVar1 || (*(uint *)(uVar1 + 8) <= in_EAX)))); uVar1 = *(uint *)(uVar1 + 8))
      {
      }
    }
    __MemFree();
    if ((uVar2 < DAT_00436388) && (DAT_0043638c < *(uint *)(uVar2 + 0x14))) {
      DAT_0043638c = *(uint *)(uVar2 + 0x14);
    }
    DAT_00442adc = 0;
    DAT_0044295c = uVar2;
    (*(code *)PTR___NullExitRtn__00435fbc)();
  }
  return;
}


