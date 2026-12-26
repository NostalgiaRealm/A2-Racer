
/* ==== FUN_00430ac4 @ 00430ac4 ==== 
 * signature: undefined __watcall FUN_00430ac4(void)
 * body: 00430ac4-00430bb4
 */

/* WARNING: Unable to track spacebase fully for stack */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __watcall FUN_00430ac4(void)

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
  
  uStack_1c = 0x430ad7;
  __InitRtns();
  iVar1 = -(DAT_00459cbc + 3U & 0xfffffffc);
  puVar5 = local_18 + iVar1;
  puVar8 = local_18 + iVar1;
  *(undefined4 *)(local_18 + iVar1 + -4) = 0x430af4;
  iVar6 = DAT_00459cbc;
  memset_(local_18 + iVar1,0);
  *(undefined4 *)(local_18 + iVar1 + -4) = 0x430afe;
  puVar2 = (undefined8 *)__NTMainInit_(local_18,puVar5);
  *(undefined4 *)(local_18 + iVar1 + -4) = 0x430b0f;
  puVar2 = stackavail_(puVar2,DAT_004598a4 + 3U & 0xfffffffc,iVar6);
  if (extraout_EDX < puVar2) {
    puVar8 = local_18 + -(int)extraout_EDX + iVar1;
    _DAT_004598a8 = local_18 + -(int)extraout_EDX + iVar1;
  }
  else {
    _DAT_004598a8 = (undefined1 *)0x0;
  }
  _DAT_004598a8 = _DAT_004598a8 + DAT_004598a4;
  uVar7 = 0;
  *(undefined4 *)(puVar8 + -4) = 0x430b31;
  FUN_00436fdc();
  *(undefined4 *)(puVar8 + -4) = 0x430b36;
  __return_storage_ptr__ = GetCommandLineA();
  *(undefined4 *)(puVar8 + -4) = 0x430b3b;
  pcVar3 = (char *)FUN_00436fe7((undefined8 *)__return_storage_ptr__,extraout_EDX_00,uVar7);
  if (CONCAT31((int3)((uint)uVar7 >> 8),*pcVar3) != 0x22) {
    do {
      if (((&DAT_004574f4)[(byte)(*pcVar3 + 1)] & 2) != 0) goto LAB_00430b7d;
      if (*pcVar3 == '\0') goto LAB_00430b7d;
      pcVar3 = pcVar3 + 1;
    } while( true );
  }
  do {
    pcVar3 = pcVar3 + 1;
    if (*pcVar3 == '\"') break;
  } while (*pcVar3 != '\0');
  if (*pcVar3 == '\0') goto LAB_00430b7d;
  do {
    pcVar3 = pcVar3 + 1;
LAB_00430b7d:
  } while (((&DAT_004574f4)[(byte)(*pcVar3 + 1)] & 2) != 0);
  *(undefined4 *)(puVar8 + -4) = 10;
  *(char **)(puVar8 + -8) = pcVar3;
  *(undefined4 *)(puVar8 + -0xc) = 0;
  *(undefined4 *)(puVar8 + -0x10) = 0;
  *(undefined4 *)(puVar8 + -0x14) = 0x430ba2;
  pHVar4 = GetModuleHandleA(*(LPCSTR *)(puVar8 + -0x10));
  *(HMODULE *)(puVar8 + -0x10) = pHVar4;
  puVar9 = puVar8 + -0x14;
  *(undefined4 *)(puVar8 + -0x14) = 0x430ba9;
  uVar10 = (*DAT_00481004)();
  *(undefined4 *)(puVar9 + -4) = 0x430bae;
  exit_((int)uVar10,(int)((ulonglong)uVar10 >> 0x20));
  return;
}


