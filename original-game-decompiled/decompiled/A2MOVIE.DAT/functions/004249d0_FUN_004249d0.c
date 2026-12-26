
/* ==== FUN_004249d0 @ 004249d0 ==== 
 * signature: int __watcall FUN_004249d0(uint param_1, char * param_2, uint param_3)
 * body: 004249d0-00424bed
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int __watcall FUN_004249d0(uint param_1,char *param_2,uint param_3)

{
  int *piVar1;
  byte bVar2;
  char cVar3;
  char *pcVar4;
  BOOL BVar5;
  int iVar6;
  char *pcVar7;
  uint in_stack_00000004;
  char *in_stack_00000008;
  uint in_stack_0000000c;
  DWORD local_41c;
  uint local_414;
  DWORD local_410;
  int local_40c;
  int *local_408;
  char local_404 [1028];
  
  if (in_stack_00000004 < DAT_00440b80) {
    piVar1 = &DAT_00440a80 + ((int)in_stack_00000004 >> 5);
    iVar6 = (in_stack_00000004 & 0x1f) * 8;
    bVar2 = *(byte *)(iVar6 + 4 + (&DAT_00440a80)[(int)in_stack_00000004 >> 5]);
    if ((bVar2 & 1) != 0) {
      local_41c = 0;
      local_40c = 0;
      if (in_stack_0000000c == 0) {
        return 0;
      }
      local_408 = piVar1;
      if ((bVar2 & 0x20) != 0) {
        FUN_00422bd0(in_stack_00000004,(&DAT_00440a80)[(int)in_stack_00000004 >> 5],
                     in_stack_0000000c);
      }
      if ((*(byte *)((undefined4 *)(*piVar1 + iVar6) + 1) & 0x80) == 0) {
        BVar5 = WriteFile(*(HANDLE *)(*piVar1 + iVar6),in_stack_00000008,in_stack_0000000c,
                          &local_410,(LPOVERLAPPED)0x0);
        if (BVar5 == 0) {
          local_414 = GetLastError();
        }
        else {
          local_41c = local_410;
          local_414 = 0;
        }
      }
      else {
        local_414 = 0;
        pcVar7 = in_stack_00000008;
        if (in_stack_0000000c != 0) {
          do {
            pcVar4 = local_404;
            do {
              if (in_stack_0000000c <= (uint)((int)pcVar7 - (int)in_stack_00000008)) break;
              cVar3 = *pcVar7;
              pcVar7 = pcVar7 + 1;
              if (cVar3 == '\n') {
                *pcVar4 = '\r';
                local_40c = local_40c + 1;
                pcVar4 = pcVar4 + 1;
              }
              *pcVar4 = cVar3;
              pcVar4 = pcVar4 + 1;
            } while ((int)pcVar4 - (int)local_404 < 0x400);
            BVar5 = WriteFile(*(HANDLE *)(iVar6 + *local_408),local_404,(int)pcVar4 - (int)local_404
                              ,&local_410,(LPOVERLAPPED)0x0);
            if (BVar5 == 0) {
              local_414 = GetLastError();
              break;
            }
            local_41c = local_41c + local_410;
            if (((int)local_410 < (int)pcVar4 - (int)local_404) ||
               (in_stack_0000000c <= (uint)((int)pcVar7 - (int)in_stack_00000008))) break;
          } while( true );
        }
      }
      if (local_41c != 0) {
        return local_41c - local_40c;
      }
      if (local_414 == 0) {
        if (((*(byte *)(iVar6 + 4 + *local_408) & 0x40) != 0) && (*in_stack_00000008 == '\x1a')) {
          return 0;
        }
        _DAT_0043f514 = 0x1c;
        DAT_0043f518 = 0;
        return -1;
      }
      if (local_414 == 5) {
        DAT_0043f518 = local_414;
        _DAT_0043f514 = 9;
        return -1;
      }
      FUN_00423f20(local_414);
      return -1;
    }
  }
  _DAT_0043f514 = 9;
  DAT_0043f518 = 0;
  return -1;
}


