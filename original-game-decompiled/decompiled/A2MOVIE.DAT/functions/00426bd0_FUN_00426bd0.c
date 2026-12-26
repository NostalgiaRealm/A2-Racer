
/* ==== FUN_00426bd0 @ 00426bd0 ==== 
 * signature: int __watcall FUN_00426bd0(void)
 * body: 00426bd0-00426d49
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int __watcall FUN_00426bd0(void)

{
  DWORD DVar1;
  uint uVar2;
  HANDLE hFile;
  int iVar3;
  LONG extraout_EDX;
  LONG extraout_EDX_00;
  char *extraout_EDX_01;
  char *pcVar4;
  char *extraout_EDX_02;
  LONG extraout_EDX_03;
  LONG extraout_EDX_04;
  LONG extraout_EDX_05;
  LONG LVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  byte bVar9;
  DWORD in_stack_00001008;
  int in_stack_0000100c;
  
  bVar9 = 0;
  FUN_00427480();
  iVar6 = 0;
  if (in_stack_00001008 < DAT_00440b80) {
    if ((*(byte *)((&DAT_00440a80)[(int)in_stack_00001008 >> 5] + 4 + (in_stack_00001008 & 0x1f) * 8
                  ) & 1) != 0) {
      DVar1 = FUN_00422bd0((int)in_stack_00001008 >> 5,(&DAT_00440a80)[(int)in_stack_00001008 >> 5],
                           in_stack_00001008);
      if (DVar1 == 0xffffffff) {
        return -1;
      }
      uVar2 = FUN_00422bd0(DVar1,extraout_EDX,in_stack_00001008);
      if (uVar2 == 0xffffffff) {
        return -1;
      }
      iVar7 = in_stack_0000100c - uVar2;
      if (iVar7 < 1) {
        LVar5 = extraout_EDX_00;
        if (iVar7 < 0) {
          DVar1 = FUN_00422bd0(uVar2,extraout_EDX_00,in_stack_00001008);
          hFile = (HANDLE)FUN_00425080(DVar1);
          uVar2 = SetEndOfFile(hFile);
          iVar6 = (uVar2 != 0) - 1;
          LVar5 = extraout_EDX_04;
          if (iVar6 == -1) {
            _DAT_0043f514 = 0xd;
            uVar2 = GetLastError();
            LVar5 = extraout_EDX_05;
            DAT_0043f518 = uVar2;
          }
        }
        FUN_00422bd0(uVar2,LVar5,in_stack_00001008);
        return iVar6;
      }
      puVar8 = (undefined4 *)&stack0x00000004;
      for (iVar3 = 0x400; iVar3 != 0; iVar3 = iVar3 + -1) {
        *puVar8 = 0;
        puVar8 = puVar8 + (uint)bVar9 * -2 + 1;
      }
      FUN_00427400(0,extraout_EDX_00);
      pcVar4 = extraout_EDX_01;
      do {
        uVar2 = FUN_004249d0((uint)&stack0x00000004,pcVar4,in_stack_00001008);
        if (uVar2 == 0xffffffff) {
          if (DAT_0043f518 == 5) {
            _DAT_0043f514 = 0xd;
          }
          iVar6 = -1;
          break;
        }
        iVar7 = iVar7 - uVar2;
        pcVar4 = extraout_EDX_02;
      } while (0 < iVar7);
      uVar2 = FUN_00427400(uVar2,(int)extraout_EDX_02);
      FUN_00422bd0(uVar2,extraout_EDX_03,in_stack_00001008);
      return iVar6;
    }
  }
  _DAT_0043f514 = 9;
  return -1;
}


