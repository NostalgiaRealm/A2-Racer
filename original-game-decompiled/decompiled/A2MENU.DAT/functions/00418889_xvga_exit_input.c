
/* ==== xvga_exit_input @ 00418889 ==== 
 * signature: undefined __watcall xvga_exit_input(void)
 * body: 00418889-004188fb
 */

void __watcall xvga_exit_input(void)

{
  if (DAT_004425c4 != 0) {
    if (DAT_004425c8 != 0) {
      DAT_004425c8 = 0;
      (**(code **)(*DAT_004425bc + 0x20))(DAT_004425bc);
      (**(code **)(*DAT_004425bc + 8))(DAT_004425bc);
    }
    if (DAT_004425cc != 0) {
      DAT_004425cc = 0;
      (**(code **)(*DAT_004425c0 + 0x20))(DAT_004425c0);
      (**(code **)(*DAT_004425c0 + 8))(DAT_004425c0);
    }
    (**(code **)(*DAT_004425b8 + 8))(DAT_004425b8);
    DAT_004425c4 = 0;
  }
  return;
}


