
/* ==== ___ExceptionFilter @ 00402b75 ==== 
 * signature: undefined ___ExceptionFilter(void)
 * body: 00402b75-00402b75
 */

/* WARNING: Removing unreachable block (ram,0x00402c10) */

undefined4 __fastcall
___ExceptionFilter(undefined4 param_1,byte *param_2,uint *param_3,int param_4,int param_5)

{
  char cVar1;
  longlong *plVar2;
  HWND pHVar3;
  int iVar4;
  undefined8 *__return_storage_ptr__;
  uint uVar5;
  HMODULE hModule;
  char *pcVar6;
  char *pcVar7;
  undefined8 uVar8;
  char *pcVar9;
  char acStack_234 [4];
  char acStack_230 [4];
  char acStack_22c [4];
  char acStack_228 [4];
  char acStack_224 [3];
  CHAR aCStack_221 [261];
  CHAR aCStack_11c [256];
  FARPROC pFStack_1c;
  DWORD DStack_18;
  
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
code_r0x00402c91:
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
         , param_2 == (byte *)0x1)) goto code_r0x00402c91;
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
    cRam00406030 = '\x01';
    plVar2 = __sigfpe_handler_(plVar2,param_2,(uint)param_3);
    if ((plVar2 == (longlong *)0x0) && (cRam00406030 != '\0')) {
      _fpreset_();
      *(ushort *)(param_5 + 0x20) = (*(ushort *)(param_5 + 0x20) >> 8 & 0x7f) << 8;
      return 0;
    }
    _fpreset_();
    return 1;
  }
  do {
    uVar8 = (*(code *)PTR_FUN_004059f0)();
    iVar4 = (int)((ulonglong)uVar8 >> 0x20);
    if (*param_3 == *(uint *)(iVar4 + 0x5c + (int)uVar8)) {
      uVar8 = (*(code *)PTR_FUN_004059f0)();
      if ((*(int *)((int)((ulonglong)uVar8 >> 0x20) + 0x58 + (int)uVar8) != 1) &&
         (uVar8 = (*(code *)PTR_FUN_004059f0)(),
         *(int *)((int)((ulonglong)uVar8 >> 0x20) + 0x58 + (int)uVar8) != 2)) {
        uVar8 = (*(code *)PTR_FUN_004059f0)();
        iVar4 = (int)((ulonglong)uVar8 >> 0x20);
        if (*(int *)(iVar4 + 0x58 + (int)uVar8) != 3) {
          cRam00406030 = '\x01';
          raise_(__return_storage_ptr__,iVar4,param_3);
          if (cRam00406030 == '\0') {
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
          pcVar9 = s_read_from_00405204;
        }
        else {
          pcVar9 = s_written_0040520e;
        }
        wsprintfA(aCStack_11c,s_The_instruction_at__08lx_referen_00405216,param_3[3],param_3[6],
                  pcVar9);
        goto code_r0x00402e23;
      }
      if (uVar5 == 0xc000001d) {
        uVar5 = param_3[3];
        pcVar9 = s_An_illegal_instruction_was_execu_0040529d;
        goto code_r0x00402e13;
      }
    }
code_r0x00402e0a:
    uVar5 = param_3[3];
    pcVar9 = s_The_program_encountered_a_proble_0040533f;
  }
  else if (uVar5 < 0xc0000095) {
    uVar5 = param_3[3];
    pcVar9 = s_An_integer_divide_by_zero_was_en_004052d2;
  }
  else {
    if (uVar5 < 0xc0000096) goto code_r0x00402e0a;
    if (uVar5 < 0xc0000097) {
      uVar5 = param_3[3];
      pcVar9 = s_An_privileged_instruction_was_ex_00405265;
    }
    else {
      if (uVar5 != 0xc00000fd) goto code_r0x00402e0a;
      uVar5 = param_3[3];
      pcVar9 = s_A_stack_overflow_was_encountered_0040530d;
    }
  }
code_r0x00402e13:
  wsprintfA(aCStack_11c,pcVar9,uVar5);
code_r0x00402e23:
  pHVar3 = GetActiveWindow();
  hModule = (HMODULE)0x0;
  if ((pHVar3 != (HWND)0x0) || (iVar4 = __NTConsoleOutput_(), iVar4 == -1)) {
    hModule = LoadLibraryA(s_user32_dll_00405386);
    if (hModule != (HMODULE)0x0) {
      pFStack_1c = GetProcAddress(hModule,s_MessageBoxExA_00405391);
      if (pFStack_1c == (FARPROC)0x0) {
        hModule = (HMODULE)0x0;
      }
      else {
        acStack_234[0] = s_Application_Error__0040539f[0];
        acStack_234[1] = s_Application_Error__0040539f[1];
        acStack_234[2] = s_Application_Error__0040539f[2];
        acStack_234[3] = s_Application_Error__0040539f[3];
        acStack_230[0] = s_Application_Error__0040539f[4];
        acStack_230[1] = s_Application_Error__0040539f[5];
        acStack_230[2] = s_Application_Error__0040539f[6];
        acStack_230[3] = s_Application_Error__0040539f[7];
        acStack_22c[0] = s_Application_Error__0040539f[8];
        acStack_22c[1] = s_Application_Error__0040539f[9];
        acStack_22c[2] = s_Application_Error__0040539f[10];
        acStack_22c[3] = s_Application_Error__0040539f[0xb];
        acStack_228[0] = s_Application_Error__0040539f[0xc];
        acStack_228[1] = s_Application_Error__0040539f[0xd];
        acStack_228[2] = s_Application_Error__0040539f[0xe];
        acStack_228[3] = s_Application_Error__0040539f[0xf];
        acStack_224[0] = s_Application_Error__0040539f[0x10];
        acStack_224[1] = s_Application_Error__0040539f[0x11];
        acStack_224[2] = s_Application_Error__0040539f[0x12];
        aCStack_221[0] = s_Application_Error__0040539f[0x13];
        pcVar6 = s_Click_on_OK_to_terminate_the_app_004053b3;
        GetModuleFileNameA((HMODULE)0x0,acStack_224 + 3,0x104);
        iVar4 = -1;
        pcVar9 = aCStack_11c;
        do {
          pcVar7 = pcVar9;
          if (iVar4 == 0) break;
          iVar4 = iVar4 + -1;
          pcVar7 = pcVar9 + 1;
          cVar1 = *pcVar9;
          pcVar9 = pcVar7;
        } while (cVar1 != '\0');
        pcVar7 = pcVar7 + -1;
        do {
          cVar1 = *pcVar6;
          *pcVar7 = cVar1;
          if (cVar1 == '\0') break;
          cVar1 = pcVar6[1];
          pcVar6 = pcVar6 + 2;
          pcVar7[1] = cVar1;
          pcVar7 = pcVar7 + 2;
        } while (cVar1 != '\0');
        (*pFStack_1c)(0,aCStack_11c,acStack_234,0x2010,0);
      }
    }
  }
  if (hModule == (HMODULE)0x0) {
    uVar5 = 0xffffffff;
    pcVar9 = aCStack_11c;
    do {
      if (uVar5 == 0) break;
      uVar5 = uVar5 - 1;
      cVar1 = *pcVar9;
      pcVar9 = pcVar9 + 1;
    } while (cVar1 != '\0');
    WriteFile(*(HANDLE *)(DAT_00406038 + 8),aCStack_11c,~uVar5 - 1,&DStack_18,(LPOVERLAPPED)0x0);
  }
  return 1;
}


