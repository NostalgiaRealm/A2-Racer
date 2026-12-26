
/* ==== FUN_00427ed0 @ 00427ed0 ==== 
 * signature: DWORD __watcall FUN_00427ed0(uint param_1)
 * body: 00427ed0-00427ed0
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

DWORD __watcall FUN_00427ed0(uint param_1)

{
  DWORD DVar1;
  DWORD DVar2;
  LONG extraout_EDX;
  LONG extraout_EDX_00;
  DWORD in_EBX;
  uint in_stack_00000004;
  
  if (in_stack_00000004 < DAT_00440b80) {
    if ((*(byte *)((&DAT_00440a80)[(int)in_stack_00000004 >> 5] + 4 + (in_stack_00000004 & 0x1f) * 8
                  ) & 1) != 0) {
      DVar1 = FUN_00422bd0((int)in_stack_00000004 >> 5,(&DAT_00440a80)[(int)in_stack_00000004 >> 5],
                           in_EBX);
      if (DVar1 == 0xffffffff) {
        return 0xffffffff;
      }
      DVar2 = FUN_00422bd0(DVar1,extraout_EDX,in_EBX);
      if (DVar1 != DVar2) {
        FUN_00422bd0(DVar2,extraout_EDX_00,DVar2);
      }
      return DVar2;
    }
  }
  _DAT_0043f514 = 9;
  DAT_0043f518 = 0;
  return 0xffffffff;
}


