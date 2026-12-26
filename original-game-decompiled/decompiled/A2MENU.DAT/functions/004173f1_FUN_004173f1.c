
/* ==== FUN_004173f1 @ 004173f1 ==== 
 * signature: undefined __watcall FUN_004173f1(undefined4 param_1, undefined4 param_2)
 * body: 004173f1-004173f3
 */

/* WARNING: Instruction at (ram,0x00417440) overlaps instruction at (ram,0x0041743c)
    */
/* WARNING: Control flow encountered bad instruction data */

void __watcall FUN_004173f1(byte *param_1,undefined4 param_2)

{
  int iVar1;
  undefined1 uVar2;
  byte *pbVar4;
  HWND pHVar5;
  char cVar6;
  undefined4 in_ECX;
  byte *in_EBX;
  undefined1 *unaff_ESI;
  int iVar8;
  undefined1 *unaff_EDI;
  bool in_CF;
  bool in_ZF;
  BOOL bEnable;
  uint uVar3;
  char *pcVar7;
  
  *unaff_EDI = *unaff_ESI;
  pbVar4 = param_1;
  if (in_ZF) {
    if (!in_CF) {
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    unaff_EDI[0x54] = unaff_EDI[0x54] + (char)param_2;
code_r0x0041743c:
                    /* WARNING: Subroutine does not return */
    fatal_exit(pbVar4);
  }
  cVar6 = (char)in_ECX + (char)((uint)param_2 >> 8);
  pcVar7 = (char *)CONCAT31((int3)((uint)in_ECX >> 8),cVar6);
  if (cVar6 == '\0') goto code_r0x0041743c;
  *pcVar7 = *pcVar7 + cVar6;
  if (*pcVar7 == '\0') {
    pcVar7[0x53004174] = pcVar7[0x53004174] + (char)in_EBX;
    pbVar4 = (byte *)((int)param_1 * 7);
    if (((*(int *)(DAT_004423ec + 0x18 + (int)param_1 * 0x1c) == 0) || ((int)param_1 < 0)) ||
       (in_EBX = param_1, DAT_004423e8 < (int)param_1)) goto code_r0x0041743c;
  }
  else {
    *(int *)(in_EBX + 0x3d8314c4) = *(int *)(in_EBX + 0x3d8314c4) + 1;
    uVar2 = in((short)param_2);
    uVar3 = CONCAT31((int3)((uint)param_1 >> 8),uVar2);
    pbVar4 = (byte *)(uVar3 & *(uint *)(uVar3 * 2));
  }
  if (DAT_004423ec == 0) {
                    /* WARNING: Subroutine does not return */
    fatal_exit(pbVar4);
  }
  iVar8 = (int)in_EBX * 0x1c;
  *(undefined4 *)(iVar8 + 0x14 + DAT_004423ec) = *(undefined4 *)(iVar8 + 0x10 + DAT_004423ec);
  *(undefined4 *)(iVar8 + 0x10 + DAT_004423ec) = param_2;
  iVar1 = DAT_004423ec;
  switch(param_2) {
  case 1:
    pHVar5 = GetFocus();
    if (pHVar5 != *(HWND *)(iVar1 + 0x18 + iVar8)) {
      pbVar4 = (byte *)(DAT_004423ec + iVar8);
      if (*(int *)(pbVar4 + 8) == 4) {
                    /* WARNING: Subroutine does not return */
        fatal_exit(pbVar4);
      }
      SetFocus(*(HWND *)(pbVar4 + 0x18));
      return;
    }
    break;
  case 2:
    bEnable = 0;
    pHVar5 = *(HWND *)(iVar8 + 0x18 + DAT_004423ec);
    goto LAB_004174fd;
  case 3:
    bEnable = 1;
    pHVar5 = *(HWND *)(iVar8 + 0x18 + DAT_004423ec);
LAB_004174fd:
    EnableWindow(pHVar5,bEnable);
    return;
  case 4:
    DAT_00435f70 = in_EBX;
  }
  return;
}


