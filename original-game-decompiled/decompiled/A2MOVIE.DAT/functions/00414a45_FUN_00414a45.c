
/* ==== FUN_00414a45 @ 00414a45 ==== 
 * signature: undefined __watcall FUN_00414a45(void)
 * body: 00414a45-00414a59
 */

void __watcall FUN_00414a45(void)

{
  int *in_EAX;
  
  if (in_EAX != (int *)0x0) {
    (**(code **)(*in_EAX + 8))();
    DAT_0043ee74 = 0;
  }
  return;
}


