
/* ==== zupstr_ @ 0042d9bb ==== 
 * signature: undefined __watcall zupstr_(void)
 * body: 0042d9bb-0042d9d2
 */

void __watcall zupstr_(void)

{
  undefined1 uVar1;
  char *in_EAX;
  undefined1 *extraout_EDX;
  
  while (*in_EAX != '\0') {
    uVar1 = FUN_00431b3f();
    *extraout_EDX = uVar1;
    in_EAX = extraout_EDX + 1;
  }
  return;
}


