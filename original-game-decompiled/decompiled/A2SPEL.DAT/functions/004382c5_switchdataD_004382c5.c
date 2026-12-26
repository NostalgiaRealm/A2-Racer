
/* ==== switchD_0043832d::switchdataD_004382c5 @ 004382c5 ==== 
 * signature: undefined4 __fastcall switchdataD_004382c5(uint param_1, ushort * param_2, undefined4 param_3, undefined4 param_4, uint * param_5, int param_6, int param_7)
 * body: 004382c5-004382e0;004382e2-00438693
 */

/* WARNING: Removing unreachable block (ram,0x0043837c) */

undefined4 __fastcall
switchD_0043832d::switchdataD_004382c5
          (uint param_1,ushort *param_2,undefined4 param_3,undefined4 param_4,uint *param_5,
          int param_6,int param_7)

{
  char cVar1;
  longlong *plVar2;
  HWND pHVar3;
  int iVar4;
  undefined8 *__return_storage_ptr__;
  uint uVar5;
  undefined4 extraout_EDX;
  int *unaff_EBX;
  HMODULE hModule;
  char *pcVar6;
  undefined4 *puVar7;
  char *pcVar8;
  byte bVar9;
  undefined8 uVar10;
  undefined4 auStackY_21fc [2031];
  char *pcVar11;
  CHAR *lpFilename;
  DWORD nSize;
  char acStack_22c [4];
  undefined4 auStack_228 [3];
  CHAR aCStack_219 [261];
  CHAR aCStack_114 [256];
  FARPROC pFStack_14;
  DWORD DStack_10;
  
  bVar9 = 0;
  *unaff_EBX = *unaff_EBX + 0x3f;
  *unaff_EBX = *unaff_EBX + 0x49;
  *unaff_EBX = *unaff_EBX + 4;
  *(char *)((int)unaff_EBX + 0x56) = *(char *)((int)unaff_EBX + 0x56) + (char)param_2;
  if (param_6 == 0) {
    return 1;
  }
  if ((param_5[1] & 1) != 0) {
    return 1;
  }
  if ((param_5[1] & 6) != 0) {
    return 1;
  }
  switch(*param_5) {
  case 0xc000008d:
    plVar2 = (longlong *)0x82;
    break;
  case 0xc000008e:
switchD_0043832d_caseD_c000008e:
    plVar2 = (longlong *)0x83;
    break;
  case 0xc000008f:
    plVar2 = (longlong *)0x86;
    break;
  case 0xc0000090:
    param_2 = *(ushort **)(param_7 + 0x28);
    plVar2 = (longlong *)0x81;
    if (*param_2 == 0xfad9) {
      plVar2 = (longlong *)0x88;
    }
    else if (*param_2 == 0xf1d9) {
      plVar2 = (longlong *)0x8e;
    }
    else {
      if ((((byte)*param_2 == 0xdb) || ((byte)*param_2 == 0xdf)) && ((*param_2 & 0x3000) == 0x1000))
      {
        plVar2 = (longlong *)0x8d;
      }
      if ((((*param_2 & 1) == 0) &&
          (param_2 = (ushort *)(uint)(*(byte *)((int)param_2 + 1) & 0x30), param_2 == (ushort *)0x30
          )) && (param_2 = (ushort *)
                           ((*(uint *)(param_7 + 0x24) & 0xffff) >>
                            ((byte)((*(uint *)(param_7 + 0x20) & 0xffff) >> 0xb) & 7) * '\x02' & 1),
                param_2 == (ushort *)0x1)) goto switchD_0043832d_caseD_c000008e;
    }
    break;
  case 0xc0000091:
    plVar2 = (longlong *)0x84;
    break;
  case 0xc0000092:
    if ((*(byte *)(param_7 + 0x21) & 2) == 0) {
      plVar2 = (longlong *)0x8b;
    }
    else {
      plVar2 = (longlong *)0x8a;
    }
    break;
  case 0xc0000093:
    plVar2 = (longlong *)0x85;
    break;
  default:
    plVar2 = (longlong *)0xffffffff;
  }
  if (plVar2 != (longlong *)0xffffffff) {
    DAT_0048315c = '\x01';
    plVar2 = __sigfpe_handler_(plVar2,param_2,(uint)param_5);
    if ((plVar2 == (longlong *)0x0) && (DAT_0048315c != '\0')) {
      _fpreset_();
      *(ushort *)(param_7 + 0x20) = (*(ushort *)(param_7 + 0x20) >> 8 & 0x7f) << 8;
      return 0;
    }
    _fpreset_();
    return 1;
  }
  do {
    uVar10 = (*(code *)PTR_FUN_004598d4)();
    iVar4 = (int)((ulonglong)uVar10 >> 0x20);
    if (*param_5 == *(uint *)(iVar4 + 0x5c + (int)uVar10)) {
      uVar10 = (*(code *)PTR_FUN_004598d4)();
      if ((*(int *)((int)((ulonglong)uVar10 >> 0x20) + 0x58 + (int)uVar10) != 1) &&
         (uVar10 = (*(code *)PTR_FUN_004598d4)(),
         *(int *)((int)((ulonglong)uVar10 >> 0x20) + 0x58 + (int)uVar10) != 2)) {
        uVar10 = (*(code *)PTR_FUN_004598d4)();
        iVar4 = (int)((ulonglong)uVar10 >> 0x20);
        if (*(int *)(iVar4 + 0x58 + (int)uVar10) != 3) {
          DAT_0048315c = '\x01';
          raise_(__return_storage_ptr__,iVar4,param_5);
          if (DAT_0048315c == '\0') {
            return 1;
          }
          return 0;
        }
      }
      break;
    }
  } while (iVar4 + 8 < 0x61);
  uVar5 = *param_5;
  if (uVar5 < 0xc0000094) {
    if (0xc0000004 < uVar5) {
      if (uVar5 < 0xc0000006) {
        if (param_5[5] == 0) {
          pcVar11 = s_yE>read_from_00456235 + 3;
        }
        else {
          pcVar11 = s_written_00456242;
        }
        wsprintfA(aCStack_114,s_The_instruction_at__08lx_referen_0045624a,param_5[3],param_5[6],
                  pcVar11);
        goto LAB_0043858f;
      }
      if (uVar5 == 0xc000001d) {
        uVar5 = param_5[3];
        pcVar11 = s_An_illegal_instruction_was_execu_004562d1;
        goto LAB_0043857f;
      }
    }
LAB_00438576:
    uVar5 = param_5[3];
    pcVar11 = s_The_program_encountered_a_proble_00456373;
  }
  else if (uVar5 < 0xc0000095) {
    uVar5 = param_5[3];
    pcVar11 = s_An_integer_divide_by_zero_was_en_00456306;
  }
  else {
    if (uVar5 < 0xc0000096) goto LAB_00438576;
    if (uVar5 < 0xc0000097) {
      uVar5 = param_5[3];
      pcVar11 = s_An_privileged_instruction_was_ex_00456299;
    }
    else {
      if (uVar5 != 0xc00000fd) goto LAB_00438576;
      uVar5 = param_5[3];
      pcVar11 = s_A_stack_overflow_was_encountered_00456341;
    }
  }
LAB_0043857f:
  wsprintfA(aCStack_114,pcVar11,uVar5);
LAB_0043858f:
  pHVar3 = GetActiveWindow();
  hModule = (HMODULE)0x0;
  if (((pHVar3 != (HWND)0x0) || (iVar4 = __NTConsoleOutput_(0,extraout_EDX), iVar4 == -1)) &&
     (hModule = LoadLibraryA(s_user32_dll_004563ba), hModule != (HMODULE)0x0)) {
    pFStack_14 = GetProcAddress(hModule,s_MessageBoxExA_004563c5);
    if (pFStack_14 == (FARPROC)0x0) {
      hModule = (HMODULE)0x0;
    }
    else {
      nSize = 0x104;
      lpFilename = aCStack_219;
      acStack_22c[0] = s_Application_Error__004563d3[0];
      acStack_22c[1] = s_Application_Error__004563d3[1];
      acStack_22c[2] = s_Application_Error__004563d3[2];
      acStack_22c[3] = s_Application_Error__004563d3[3];
      puVar7 = auStack_228 + (uint)bVar9 * -2 + (uint)bVar9 * -2 + 1;
      pcVar11 = s_Application_Error__004563d3 + (uint)bVar9 * -8 + (uint)bVar9 * -8 + 8;
      auStack_228[(uint)bVar9 * -2] =
           *(undefined4 *)(s_Application_Error__004563d3 + (uint)bVar9 * -8 + 4);
      *puVar7 = *(undefined4 *)pcVar11;
      puVar7[(uint)bVar9 * -2 + 1] = *(undefined4 *)(pcVar11 + ((uint)bVar9 * -2 + 1) * 4);
      (puVar7 + (uint)bVar9 * -2 + 1)[(uint)bVar9 * -2 + 1] =
           *(undefined4 *)(pcVar11 + ((uint)bVar9 * -2 + 1) * 4 + ((uint)bVar9 * -2 + 1) * 4);
      pcVar6 = s_Click_on_OK_to_terminate_the_app_004563e7;
      GetModuleFileNameA((HMODULE)0x0,lpFilename,nSize);
      iVar4 = -1;
      pcVar11 = aCStack_114;
      do {
        pcVar8 = pcVar11;
        if (iVar4 == 0) break;
        iVar4 = iVar4 + -1;
        pcVar8 = pcVar11 + (uint)bVar9 * -2 + 1;
        cVar1 = *pcVar11;
        pcVar11 = pcVar8;
      } while (cVar1 != '\0');
      pcVar8 = pcVar8 + -1;
      do {
        cVar1 = *pcVar6;
        *pcVar8 = cVar1;
        if (cVar1 == '\0') break;
        cVar1 = pcVar6[1];
        pcVar6 = pcVar6 + 2;
        pcVar8[1] = cVar1;
        pcVar8 = pcVar8 + 2;
      } while (cVar1 != '\0');
      (*pFStack_14)(0,aCStack_114,acStack_22c,0x2010,0);
    }
  }
  if (hModule == (HMODULE)0x0) {
    uVar5 = 0xffffffff;
    pcVar11 = aCStack_114;
    do {
      if (uVar5 == 0) break;
      uVar5 = uVar5 - 1;
      cVar1 = *pcVar11;
      pcVar11 = pcVar11 + (uint)bVar9 * -2 + 1;
    } while (cVar1 != '\0');
    WriteFile(*(HANDLE *)(DAT_00483164 + 8),aCStack_114,~uVar5 - 1,&DStack_10,(LPOVERLAPPED)0x0);
  }
  return 1;
}


