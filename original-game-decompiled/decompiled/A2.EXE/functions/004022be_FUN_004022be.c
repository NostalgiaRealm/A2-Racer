
/* ==== FUN_004022be @ 004022be ==== 
 * signature: int __watcall FUN_004022be(void)
 * body: 004022be-004022d6
 */

int __watcall FUN_004022be(void)

{
  char cVar1;
  char *in_EAX;
  uint uVar2;
  
  uVar2 = 0xffffffff;
  do {
    if (uVar2 == 0) break;
    uVar2 = uVar2 - 1;
    cVar1 = *in_EAX;
    in_EAX = in_EAX + 1;
  } while (cVar1 != '\0');
  return ~uVar2 - 1;
}


