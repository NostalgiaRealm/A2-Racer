
/* ==== FUN_00408378 @ 00408378 ==== 
 * signature: undefined4 __watcall FUN_00408378(int param_1, uint param_2, int param_3)
 * body: 00408378-004083cf;004083d1-00408416;00408418-00408447
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __watcall FUN_00408378(int param_1,uint param_2,int param_3)

{
  int in_stack_00000004;
  uint in_stack_00000008;
  int in_stack_0000000c;
  
  if (in_stack_00000004 == 0) {
    if (((int)in_stack_00000008 < 0) || (0x12 < (int)in_stack_00000008)) {
      FUN_00408230((char *)0x0);
    }
    DAT_0042ec78 = in_stack_00000008;
    DAT_0042ec7c = (&DAT_0042ec98)[in_stack_00000008 * 5];
    DAT_0042ec80 = (&DAT_0042ec9c)[in_stack_00000008 * 5];
    DAT_0042ec84 = (&DAT_0042eca0)[in_stack_00000008 * 5];
    _DAT_0043ea58 = *(undefined4 *)(&DAT_0042eca4 + in_stack_00000008 * 0x14);
    return 0;
  }
  if (in_stack_00000004 != 1) {
    if ((char *)(in_stack_00000004 + -2) != (char *)0x0) {
      FUN_00408230((char *)(in_stack_00000004 + -2));
      return 0;
    }
    DAT_0042ec90 = in_stack_00000008;
    return 0;
  }
  if (in_stack_0000000c == 1) {
    DAT_0042ec88 = DAT_0042ec88 | in_stack_00000008;
    return 0;
  }
  DAT_0042ec88 = in_stack_00000008;
  return 0;
}


