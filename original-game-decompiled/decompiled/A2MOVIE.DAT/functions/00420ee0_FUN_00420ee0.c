
/* ==== FUN_00420ee0 @ 00420ee0 ==== 
 * signature: int __watcall FUN_00420ee0(uint param_1, char * param_2, DWORD param_3)
 * body: 00420ee0-00421133
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int __watcall FUN_00420ee0(uint param_1,char *param_2,DWORD param_3)

{
  uint *puVar1;
  char cVar2;
  byte bVar3;
  BOOL BVar4;
  DWORD DVar5;
  DWORD DVar6;
  int iVar7;
  char *pcVar8;
  char *pcVar9;
  uint in_stack_00000004;
  char *in_stack_00000008;
  char cStack0000000c;
  DWORD local_c;
  uint *local_8;
  char *local_4;
  
  if (in_stack_00000004 < DAT_00440b80) {
    DVar6 = (in_stack_00000004 & 0x1f) * 8;
    puVar1 = &DAT_00440a80 + ((int)in_stack_00000004 >> 5);
    local_c = DVar6 + (&DAT_00440a80)[(int)in_stack_00000004 >> 5];
    bVar3 = *(byte *)(local_c + 4);
    if ((bVar3 & 1) != 0) {
      iVar7 = 0;
      if ((_cStack0000000c == 0) || ((bVar3 & 2) != 0)) {
        return 0;
      }
      pcVar8 = in_stack_00000008;
      DVar5 = _cStack0000000c;
      if (((bVar3 & 0x48) != 0) && (*(char *)(local_c + 5) != '\n')) {
        *in_stack_00000008 = *(char *)(local_c + 5);
        pcVar8 = in_stack_00000008 + 1;
        iVar7 = 1;
        DVar5 = _cStack0000000c - 1;
        *(undefined1 *)(DVar6 + 5 + *puVar1) = 10;
      }
      local_8 = puVar1;
      BVar4 = ReadFile(*(HANDLE *)(DVar6 + *puVar1),pcVar8,DVar5,&local_c,(LPOVERLAPPED)0x0);
      if (BVar4 == 0) {
        DVar6 = GetLastError();
        if (DVar6 == 5) {
          DAT_0043f518 = DVar6;
          _DAT_0043f514 = 9;
          return -1;
        }
        if (DVar6 == 0x6d) {
          return 0;
        }
        FUN_00423f20(DVar6);
        return -1;
      }
      iVar7 = iVar7 + local_c;
      bVar3 = *(byte *)(DVar6 + 4 + *puVar1);
      if ((bVar3 & 0x80) != 0) {
        if ((local_c == 0) || (*in_stack_00000008 != '\n')) {
          bVar3 = bVar3 & 0xfb;
        }
        else {
          bVar3 = bVar3 | 4;
        }
        *(byte *)(DVar6 + 4 + *puVar1) = bVar3;
        local_4 = in_stack_00000008 + iVar7;
        pcVar8 = in_stack_00000008;
        pcVar9 = in_stack_00000008;
        if (in_stack_00000008 < local_4) {
          while (cVar2 = *pcVar9, cVar2 != '\x1a') {
            if (cVar2 == '\r') {
              if (pcVar9 < local_4 + -1) {
                if (pcVar9[1] == '\n') {
                  pcVar9 = pcVar9 + 2;
                  *pcVar8 = '\n';
                  goto LAB_004210c8;
                }
                *pcVar8 = '\r';
                pcVar8 = pcVar8 + 1;
                pcVar9 = pcVar9 + 1;
              }
              else {
                DVar5 = 0;
                pcVar9 = pcVar9 + 1;
                BVar4 = ReadFile(*(HANDLE *)(DVar6 + *local_8),&stack0x0000000c,1,&local_c,
                                 (LPOVERLAPPED)0x0);
                if (BVar4 == 0) {
                  DVar5 = GetLastError();
                }
                if ((DVar5 == 0) && (local_c != 0)) {
                  if ((*(byte *)(DVar6 + 4 + *local_8) & 0x48) == 0) {
                    if ((pcVar8 == in_stack_00000008) && (cStack0000000c == '\n')) {
                      *pcVar8 = '\n';
                      goto LAB_004210c8;
                    }
                    FUN_00422bd0(*local_8,in_stack_00000004,DVar6);
                    if (cStack0000000c != '\n') goto LAB_004210c5;
                  }
                  else {
                    if (cStack0000000c == '\n') {
                      *pcVar8 = '\n';
                      goto LAB_004210c8;
                    }
                    *pcVar8 = '\r';
                    pcVar8 = pcVar8 + 1;
                    *(char *)(DVar6 + 5 + *local_8) = cStack0000000c;
                  }
                }
                else {
LAB_004210c5:
                  *pcVar8 = '\r';
LAB_004210c8:
                  pcVar8 = pcVar8 + 1;
                }
              }
            }
            else {
              *pcVar8 = cVar2;
              pcVar8 = pcVar8 + 1;
              pcVar9 = pcVar9 + 1;
            }
            if (local_4 <= pcVar9) {
              return (int)pcVar8 - (int)in_stack_00000008;
            }
          }
          bVar3 = *(byte *)(DVar6 + 4 + *local_8);
          if ((bVar3 & 0x40) == 0) {
            *(byte *)(DVar6 + 4 + *local_8) = bVar3 | 2;
          }
        }
        iVar7 = (int)pcVar8 - (int)in_stack_00000008;
      }
      return iVar7;
    }
  }
  _DAT_0043f514 = 9;
  DAT_0043f518 = 0;
  return -1;
}


