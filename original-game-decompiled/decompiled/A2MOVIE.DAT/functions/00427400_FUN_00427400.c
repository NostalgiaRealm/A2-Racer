
/* ==== FUN_00427400 @ 00427400 ==== 
 * signature: int __watcall FUN_00427400(uint param_1, int param_2)
 * body: 00427400-0042747d
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int __watcall FUN_00427400(uint param_1,int param_2)

{
  byte bVar1;
  byte bVar2;
  uint in_stack_00000004;
  int in_stack_00000008;
  
  if (in_stack_00000004 < DAT_00440b80) {
    bVar1 = *(byte *)((&DAT_00440a80)[(int)in_stack_00000004 >> 5] + 4 +
                     (in_stack_00000004 & 0x1f) * 8);
    if ((bVar1 & 1) != 0) {
      if (in_stack_00000008 == 0x8000) {
        bVar2 = bVar1 & 0x7f;
      }
      else {
        if (in_stack_00000008 != 0x4000) {
          _DAT_0043f514 = 0x16;
          return -1;
        }
        bVar2 = bVar1 | 0x80;
      }
      *(byte *)((&DAT_00440a80)[(int)in_stack_00000004 >> 5] + 4 + (in_stack_00000004 & 0x1f) * 8) =
           bVar2;
      return (-(uint)((bVar1 & 0x80) != 0) & 0xffffc000) + 0x8000;
    }
  }
  _DAT_0043f514 = 9;
  return -1;
}


