
/* ==== FUN_00407170 @ 00407170 ==== 
 * signature: int __watcall FUN_00407170(void)
 * body: 00407170-00407185;00407187-0040718b
 */

int __watcall FUN_00407170(void)

{
  int in_EAX;
  int iVar1;
  
  iVar1 = FUN_00406f70(in_EAX);
  if (iVar1 == 0) {
    DirectDrawEnumerateA(FUN_00406ff0,0);
    iVar1 = 0;
  }
  return iVar1;
}


