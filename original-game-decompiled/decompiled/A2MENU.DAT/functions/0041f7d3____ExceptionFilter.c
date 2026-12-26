
/* ==== ___ExceptionFilter @ 0041f7d3 ==== 
 * signature: undefined ___ExceptionFilter(void)
 * body: 0041f7d3-0041f7d3
 */

/* WARNING: Removing unreachable block (ram,0x0041f86e) */

undefined4 __fastcall
___ExceptionFilter(undefined4 param_1,byte *param_2,uint *param_3,int param_4,int param_5)

{
  char cVar1;
  longlong *plVar2;
  HWND pHVar3;
  int iVar4;
  undefined8 *__return_storage_ptr__;
  uint uVar5;
  undefined4 extraout_EDX;
  HMODULE hModule;
  char *pcVar6;
  undefined4 *puVar7;
  char *pcVar8;
  byte bVar9;
  undefined8 uVar10;
  undefined4 auStackY_2204 [2031];
  char *pcVar11;
  CHAR *lpFilename;
  DWORD nSize;
  char acStack_234 [4];
  undefined4 auStack_230 [3];
  CHAR aCStack_221 [261];
  CHAR aCStack_11c [256];
  FARPROC pFStack_1c;
  DWORD DStack_18;
  
  bVar9 = 0;
  if (param_4 == 0) {
    return 1;
  }
  if ((param_3[1] & 1) != 0) {
    return 1;
  }
  if ((param_3[1] & 6) != 0) {
    return 1;
  }
  switch(*param_3) {
  case 0xc000008d:
    plVar2 = (longlong *)0x82;
    break;
  case 0xc000008e:
code_r0x0041f8ef:
    plVar2 = (longlong *)0x83;
    break;
  case 0xc000008f:
    plVar2 = (longlong *)0x86;
    break;
  case 0xc0000090:
    param_2 = *(byte **)(param_5 + 0x28);
    plVar2 = (longlong *)0x81;
    if (*(short *)param_2 == -0x527) {
      plVar2 = (longlong *)0x88;
    }
    else if (*(short *)param_2 == -0xe27) {
      plVar2 = (longlong *)0x8e;
    }
    else {
      if (((*param_2 == 0xdb) || (*param_2 == 0xdf)) && ((param_2[1] & 0x30) == 0x10)) {
        plVar2 = (longlong *)0x8d;
      }
      if ((((*param_2 & 1) == 0) &&
          (param_2 = (byte *)(uint)(param_2[1] & 0x30), param_2 == (byte *)0x30)) &&
         (param_2 = (byte *)((*(uint *)(param_5 + 0x24) & 0xffff) >>
                             ((byte)((*(uint *)(param_5 + 0x20) & 0xffff) >> 0xb) & 7) * '\x02' & 1)
         , param_2 == (byte *)0x1)) goto code_r0x0041f8ef;
    }
    break;
  case 0xc0000091:
    plVar2 = (longlong *)0x84;
    break;
  case 0xc0000092:
    if ((*(byte *)(param_5 + 0x21) & 2) == 0) {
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
    cRam0044296c = '\x01';
    plVar2 = __sigfpe_handler_(plVar2,param_2,(uint)param_3);
    if ((plVar2 == (longlong *)0x0) && (cRam0044296c != '\0')) {
      _fpreset_();
      *(ushort *)(param_5 + 0x20) = (*(ushort *)(param_5 + 0x20) >> 8 & 0x7f) << 8;
      return 0;
    }
    _fpreset_();
    return 1;
  }
  do {
    uVar10 = (*(code *)PTR___SingleThread__00435f98)();
    iVar4 = (int)((ulonglong)uVar10 >> 0x20);
    if (*param_3 == *(uint *)(iVar4 + 0x5c + (int)uVar10)) {
      uVar10 = (*(code *)PTR___SingleThread__00435f98)();
      if ((*(int *)((int)((ulonglong)uVar10 >> 0x20) + 0x58 + (int)uVar10) != 1) &&
         (uVar10 = (*(code *)PTR___SingleThread__00435f98)(),
         *(int *)((int)((ulonglong)uVar10 >> 0x20) + 0x58 + (int)uVar10) != 2)) {
        uVar10 = (*(code *)PTR___SingleThread__00435f98)();
        iVar4 = (int)((ulonglong)uVar10 >> 0x20);
        if (*(int *)(iVar4 + 0x58 + (int)uVar10) != 3) {
          cRam0044296c = '\x01';
          raise_(__return_storage_ptr__,iVar4,param_3);
          if (cRam0044296c == '\0') {
            return 1;
          }
          return 0;
        }
      }
      break;
    }
  } while (iVar4 + 8 < 0x61);
  uVar5 = *param_3;
  if (uVar5 < 0xc0000094) {
    if (0xc0000004 < uVar5) {
      if (uVar5 < 0xc0000006) {
        if (param_3[5] == 0) {
          pcVar11 = s_read_from_00431c24;
        }
        else {
          pcVar11 = s_written_00431c2e;
        }
        wsprintfA(aCStack_11c,s_The_instruction_at__08lx_referen_00431c36,param_3[3],param_3[6],
                  pcVar11);
        goto code_r0x0041fa81;
      }
      if (uVar5 == 0xc000001d) {
        uVar5 = param_3[3];
        pcVar11 = s_An_illegal_instruction_was_execu_00431cbd;
        goto code_r0x0041fa71;
      }
    }
code_r0x0041fa68:
    uVar5 = param_3[3];
    pcVar11 = s_The_program_encountered_a_proble_00431d5f;
  }
  else if (uVar5 < 0xc0000095) {
    uVar5 = param_3[3];
    pcVar11 = s_An_integer_divide_by_zero_was_en_00431cf2;
  }
  else {
    if (uVar5 < 0xc0000096) goto code_r0x0041fa68;
    if (uVar5 < 0xc0000097) {
      uVar5 = param_3[3];
      pcVar11 = s_An_privileged_instruction_was_ex_00431c85;
    }
    else {
      if (uVar5 != 0xc00000fd) goto code_r0x0041fa68;
      uVar5 = param_3[3];
      pcVar11 = s_A_stack_overflow_was_encountered_00431d2d;
    }
  }
code_r0x0041fa71:
  wsprintfA(aCStack_11c,pcVar11,uVar5);
code_r0x0041fa81:
  pHVar3 = GetActiveWindow();
  hModule = (HMODULE)0x0;
  if (((pHVar3 != (HWND)0x0) || (iVar4 = __NTConsoleOutput_(0,extraout_EDX), iVar4 == -1)) &&
     (hModule = LoadLibraryA(s_user32_dll_00431da6), hModule != (HMODULE)0x0)) {
    pFStack_1c = GetProcAddress(hModule,s_MessageBoxExA_00431db1);
    if (pFStack_1c == (FARPROC)0x0) {
      hModule = (HMODULE)0x0;
    }
    else {
      nSize = 0x104;
      lpFilename = aCStack_221;
      acStack_234[0] = s_Application_Error__00431dbf[0];
      acStack_234[1] = s_Application_Error__00431dbf[1];
      acStack_234[2] = s_Application_Error__00431dbf[2];
      acStack_234[3] = s_Application_Error__00431dbf[3];
      puVar7 = auStack_230 + (uint)bVar9 * -2 + (uint)bVar9 * -2 + 1;
      pcVar11 = s_Application_Error__00431dbf + (uint)bVar9 * -8 + (uint)bVar9 * -8 + 8;
      auStack_230[(uint)bVar9 * -2] =
           *(undefined4 *)(s_Application_Error__00431dbf + (uint)bVar9 * -8 + 4);
      *puVar7 = *(undefined4 *)pcVar11;
      puVar7[(uint)bVar9 * -2 + 1] = *(undefined4 *)(pcVar11 + ((uint)bVar9 * -2 + 1) * 4);
      (puVar7 + (uint)bVar9 * -2 + 1)[(uint)bVar9 * -2 + 1] =
           *(undefined4 *)(pcVar11 + ((uint)bVar9 * -2 + 1) * 4 + ((uint)bVar9 * -2 + 1) * 4);
      pcVar6 = s_Click_on_OK_to_terminate_the_app_00431dd3;
      GetModuleFileNameA((HMODULE)0x0,lpFilename,nSize);
      iVar4 = -1;
      pcVar11 = aCStack_11c;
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
      (*pFStack_1c)(0,aCStack_11c,acStack_234,0x2010,0);
    }
  }
  if (hModule == (HMODULE)0x0) {
    uVar5 = 0xffffffff;
    pcVar11 = aCStack_11c;
    do {
      if (uVar5 == 0) break;
      uVar5 = uVar5 - 1;
      cVar1 = *pcVar11;
      pcVar11 = pcVar11 + (uint)bVar9 * -2 + 1;
    } while (cVar1 != '\0');
    WriteFile(*(HANDLE *)(DAT_00442974 + 8),aCStack_11c,~uVar5 - 1,&DStack_18,(LPOVERLAPPED)0x0);
  }
  return 1;
}


