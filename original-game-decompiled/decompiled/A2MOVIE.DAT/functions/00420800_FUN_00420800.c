
/* ==== FUN_00420800 @ 00420800 ==== 
 * signature: undefined __watcall FUN_00420800(void)
 * body: 00420800-004209f7
 */

void __watcall FUN_00420800(void)

{
  byte bVar1;
  uint in_EAX;
  undefined4 *puVar2;
  UINT UVar3;
  DWORD DVar4;
  HANDLE hFile;
  undefined4 uVar5;
  int iVar6;
  byte *pbVar7;
  int *piVar8;
  uint uVar9;
  UINT *pUVar10;
  UINT local_48;
  _STARTUPINFOA local_44;
  
  puVar2 = (undefined4 *)FUN_00420d40(in_EAX);
  if (puVar2 == (undefined4 *)0x0) {
    __amsg_exit(0);
  }
  DAT_00440b80 = 0x20;
  uVar5 = 10;
  DAT_00440a80 = puVar2;
  if (puVar2 < puVar2 + 0x40) {
    do {
      *(undefined1 *)(puVar2 + 1) = 0;
      *puVar2 = 0xffffffff;
      *(undefined1 *)((int)puVar2 + 5) = 10;
      puVar2 = puVar2 + 2;
    } while (puVar2 < DAT_00440a80 + 0x40);
  }
  GetStartupInfoA(&local_44);
  if ((local_44.cbReserved2 != 0) && ((UINT *)local_44.lpReserved2 != (UINT *)0x0)) {
    local_48 = *(UINT *)local_44.lpReserved2;
    pUVar10 = (UINT *)((int)local_44.lpReserved2 + 4);
    pbVar7 = (byte *)((int)pUVar10 + local_48);
    if (0x7ff < (int)local_48) {
      local_48 = 0x800;
    }
    if ((int)DAT_00440b80 < (int)local_48) {
      piVar8 = &DAT_00440a84;
      UVar3 = local_48;
      do {
        puVar2 = (undefined4 *)FUN_00420d40(UVar3);
        if (puVar2 == (undefined4 *)0x0) {
          local_48 = DAT_00440b80;
          break;
        }
        *piVar8 = (int)puVar2;
        DAT_00440b80 = DAT_00440b80 + 0x20;
        if (puVar2 < puVar2 + 0x40) {
          do {
            *(undefined1 *)(puVar2 + 1) = 0;
            *puVar2 = 0xffffffff;
            *(char *)((int)puVar2 + 5) = (char)uVar5;
            puVar2 = puVar2 + 2;
          } while (puVar2 < (undefined4 *)(*piVar8 + 0x100));
        }
        piVar8 = piVar8 + 1;
        UVar3 = DAT_00440b80;
      } while ((int)DAT_00440b80 < (int)local_48);
    }
    uVar9 = 0;
    if (0 < (int)local_48) {
      do {
        if (((*(HANDLE *)pbVar7 != (HANDLE)0xffffffff) && ((*pUVar10 & 1) != 0)) &&
           (((*pUVar10 & 8) != 0 || (DVar4 = GetFileType(*(HANDLE *)pbVar7), DVar4 != 0)))) {
          iVar6 = (int)(&DAT_00440a80)[(int)uVar9 >> 5];
          *(undefined4 *)(iVar6 + (uVar9 & 0x1f) * 8) = *(undefined4 *)pbVar7;
          *(byte *)(iVar6 + (uVar9 & 0x1f) * 8 + 4) = (byte)*pUVar10;
        }
        uVar9 = uVar9 + 1;
        pUVar10 = (UINT *)((int)pUVar10 + 1);
        pbVar7 = pbVar7 + 4;
      } while ((int)uVar9 < (int)local_48);
    }
  }
  iVar6 = 0;
  do {
    puVar2 = DAT_00440a80 + iVar6 * 2;
    if (DAT_00440a80[iVar6 * 2] == -1) {
      *(undefined1 *)(puVar2 + 1) = 0x81;
      if (iVar6 == 0) {
        DVar4 = 0xfffffff6;
      }
      else {
        DVar4 = 0xfffffff5 - (iVar6 != 1);
      }
      hFile = GetStdHandle(DVar4);
      if ((hFile == (HANDLE)0xffffffff) || (DVar4 = GetFileType(hFile), DVar4 == 0)) {
        bVar1 = *(byte *)(puVar2 + 1) | 0x40;
        goto LAB_004209db;
      }
      *puVar2 = hFile;
      if ((DVar4 & 0xff) == 2) {
        bVar1 = *(byte *)(puVar2 + 1) | 0x40;
        goto LAB_004209db;
      }
      if ((DVar4 & 0xff) == 3) {
        bVar1 = *(byte *)(puVar2 + 1) | 8;
        goto LAB_004209db;
      }
    }
    else {
      bVar1 = *(byte *)(puVar2 + 1) | 0x80;
LAB_004209db:
      *(byte *)(puVar2 + 1) = bVar1;
    }
    iVar6 = iVar6 + 1;
    if (2 < iVar6) {
      SetHandleCount(DAT_00440b80);
      return;
    }
  } while( true );
}


