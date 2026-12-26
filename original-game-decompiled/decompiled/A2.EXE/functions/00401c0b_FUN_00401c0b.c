
/* ==== FUN_00401c0b @ 00401c0b ==== 
 * signature: undefined __watcall FUN_00401c0b(void)
 * body: 00401c0b-00401cfb
 */

/* WARNING: Unable to track spacebase fully for stack */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __watcall FUN_00401c0b(void)

{
  int iVar1;
  undefined8 *puVar2;
  LPSTR __return_storage_ptr__;
  char *pcVar3;
  HMODULE pHVar4;
  undefined1 *puVar5;
  undefined8 *extraout_EDX;
  undefined4 extraout_EDX_00;
  int iVar6;
  undefined4 uVar7;
  undefined1 *puVar8;
  undefined1 *puVar9;
  undefined8 uVar10;
  undefined4 uStack_1c;
  undefined1 local_18 [8];
  
  uStack_1c = 0x401c1e;
  __InitRtns();
  iVar1 = -(DAT_00405b18 + 3U & 0xfffffffc);
  puVar5 = local_18 + iVar1;
  puVar8 = local_18 + iVar1;
  *(undefined4 *)(local_18 + iVar1 + -4) = 0x401c3b;
  iVar6 = DAT_00405b18;
  memset_(local_18 + iVar1,0);
  *(undefined4 *)(local_18 + iVar1 + -4) = 0x401c45;
  puVar2 = (undefined8 *)__NTMainInit_(local_18,puVar5);
  *(undefined4 *)(local_18 + iVar1 + -4) = 0x401c56;
  puVar2 = stackavail_(puVar2,DAT_00405af0 + 3U & 0xfffffffc,iVar6);
  if (extraout_EDX < puVar2) {
    puVar8 = local_18 + -(int)extraout_EDX + iVar1;
    _DAT_00405af4 = local_18 + -(int)extraout_EDX + iVar1;
  }
  else {
    _DAT_00405af4 = (undefined1 *)0x0;
  }
  _DAT_00405af4 = _DAT_00405af4 + DAT_00405af0;
  uVar7 = 0;
  *(undefined4 *)(puVar8 + -4) = 0x401c78;
  FUN_004036c8();
  *(undefined4 *)(puVar8 + -4) = 0x401c7d;
  __return_storage_ptr__ = GetCommandLineA();
  *(undefined4 *)(puVar8 + -4) = 0x401c82;
  pcVar3 = (char *)FUN_004035b3((undefined8 *)__return_storage_ptr__,extraout_EDX_00,uVar7);
  if (CONCAT31((int3)((uint)uVar7 >> 8),*pcVar3) != 0x22) {
    do {
      if (((&DAT_0040543c)[(byte)(*pcVar3 + 1)] & 2) != 0) goto LAB_00401cc4;
      if (*pcVar3 == '\0') goto LAB_00401cc4;
      pcVar3 = pcVar3 + 1;
    } while( true );
  }
  do {
    pcVar3 = pcVar3 + 1;
    if (*pcVar3 == '\"') break;
  } while (*pcVar3 != '\0');
  if (*pcVar3 == '\0') goto LAB_00401cc4;
  do {
    pcVar3 = pcVar3 + 1;
LAB_00401cc4:
  } while (((&DAT_0040543c)[(byte)(*pcVar3 + 1)] & 2) != 0);
  *(undefined4 *)(puVar8 + -4) = 10;
  *(char **)(puVar8 + -8) = pcVar3;
  *(undefined4 *)(puVar8 + -0xc) = 0;
  *(undefined4 *)(puVar8 + -0x10) = 0;
  *(undefined4 *)(puVar8 + -0x14) = 0x401ce9;
  pHVar4 = GetModuleHandleA(*(LPCSTR *)(puVar8 + -0x10));
  *(HMODULE *)(puVar8 + -0x10) = pHVar4;
  puVar9 = puVar8 + -0x14;
  *(undefined4 *)(puVar8 + -0x14) = 0x401cf0;
  uVar10 = (*DAT_00406024)();
  *(undefined4 *)(puVar9 + -4) = 0x401cf5;
  exit_((int)uVar10,(int)((ulonglong)uVar10 >> 0x20));
  return;
}


