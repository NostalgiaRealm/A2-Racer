
/* ==== __WinMain @ 0041c4f6 ==== 
 * signature: undefined __watcall __WinMain(void)
 * body: 0041c4f6-0041c5e6
 */

/* WARNING: Unable to track spacebase fully for stack */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __watcall __WinMain(void)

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
  
  uStack_1c = 0x41c509;
  __InitRtns();
  iVar1 = -(DAT_0043660c + 3U & 0xfffffffc);
  puVar5 = local_18 + iVar1;
  puVar8 = local_18 + iVar1;
  *(undefined4 *)(local_18 + iVar1 + -4) = 0x41c526;
  iVar6 = DAT_0043660c;
  memset_(local_18 + iVar1,0);
  *(undefined4 *)(local_18 + iVar1 + -4) = 0x41c530;
  puVar2 = (undefined8 *)__NTMainInit_(local_18,puVar5);
  *(undefined4 *)(local_18 + iVar1 + -4) = 0x41c541;
  puVar2 = stackavail_(puVar2,DAT_004363b8 + 3U & 0xfffffffc,iVar6);
  if (extraout_EDX < puVar2) {
    puVar8 = local_18 + -(int)extraout_EDX + iVar1;
    _DAT_004363bc = local_18 + -(int)extraout_EDX + iVar1;
  }
  else {
    _DAT_004363bc = (undefined1 *)0x0;
  }
  _DAT_004363bc = _DAT_004363bc + DAT_004363b8;
  uVar7 = 0;
  *(undefined4 *)(puVar8 + -4) = 0x41c563;
  __CommonInit_();
  *(undefined4 *)(puVar8 + -4) = 0x41c568;
  __return_storage_ptr__ = GetCommandLineA();
  *(undefined4 *)(puVar8 + -4) = 0x41c56d;
  pcVar3 = (char *)strdup_((undefined8 *)__return_storage_ptr__,extraout_EDX_00,uVar7);
  if (CONCAT31((int3)((uint)uVar7 >> 8),*pcVar3) != 0x22) {
    do {
      if (((&DAT_00431ff4)[(byte)(*pcVar3 + 1)] & 2) != 0) goto LAB_0041c5af;
      if (*pcVar3 == '\0') goto LAB_0041c5af;
      pcVar3 = pcVar3 + 1;
    } while( true );
  }
  do {
    pcVar3 = pcVar3 + 1;
    if (*pcVar3 == '\"') break;
  } while (*pcVar3 != '\0');
  if (*pcVar3 == '\0') goto LAB_0041c5af;
  do {
    pcVar3 = pcVar3 + 1;
LAB_0041c5af:
  } while (((&DAT_00431ff4)[(byte)(*pcVar3 + 1)] & 2) != 0);
  *(undefined4 *)(puVar8 + -4) = 10;
  *(char **)(puVar8 + -8) = pcVar3;
  *(undefined4 *)(puVar8 + -0xc) = 0;
  *(undefined4 *)(puVar8 + -0x10) = 0;
  *(undefined4 *)(puVar8 + -0x14) = 0x41c5d4;
  pHVar4 = GetModuleHandleA(*(LPCSTR *)(puVar8 + -0x10));
  *(HMODULE *)(puVar8 + -0x10) = pHVar4;
  puVar9 = puVar8 + -0x14;
  *(undefined4 *)(puVar8 + -0x14) = 0x41c5db;
  uVar10 = (*DAT_00442960)();
  *(undefined4 *)(puVar9 + -4) = 0x41c5e0;
  exit_((int)uVar10,(int)((ulonglong)uVar10 >> 0x20));
  return;
}


