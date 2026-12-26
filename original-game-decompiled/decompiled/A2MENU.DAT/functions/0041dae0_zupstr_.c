
/* ==== zupstr_ @ 0041dae0 ==== 
 * signature: undefined __watcall zupstr_(void)
 * body: 0041dae0-0041daf7
 */

void __watcall zupstr_(void)

{
  undefined1 uVar1;
  char *in_EAX;
  undefined1 *extraout_EDX;
  
  while (*in_EAX != '\0') {
    uVar1 = toupper_();
    *extraout_EDX = uVar1;
    in_EAX = extraout_EDX + 1;
  }
  return;
}


