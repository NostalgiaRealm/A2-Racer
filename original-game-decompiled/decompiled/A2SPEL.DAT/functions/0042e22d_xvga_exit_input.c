
/* ==== xvga_exit_input @ 0042e22d ==== 
 * signature: undefined __watcall xvga_exit_input(void)
 * body: 0042e22d-0042e29f
 */

void __watcall xvga_exit_input(void)

{
  if (DAT_00480d9c != 0) {
    if (DAT_00480da0 != 0) {
      DAT_00480da0 = 0;
      (**(code **)(*DAT_00480d94 + 0x20))(DAT_00480d94);
      (**(code **)(*DAT_00480d94 + 8))(DAT_00480d94);
    }
    if (DAT_00480da4 != 0) {
      DAT_00480da4 = 0;
      (**(code **)(*DAT_00480d98 + 0x20))(DAT_00480d98);
      (**(code **)(*DAT_00480d98 + 8))(DAT_00480d98);
    }
    (**(code **)(*DAT_00480d90 + 8))(DAT_00480d90);
    DAT_00480d9c = 0;
  }
  return;
}


