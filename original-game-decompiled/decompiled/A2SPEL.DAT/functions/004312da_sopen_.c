
/* ==== sopen_ @ 004312da ==== 
 * signature: undefined8 __watcall sopen_(undefined8 * __return_storage_ptr__, undefined4 param_1, undefined4 param_2, LPCSTR param_3, uint param_4, undefined4 param_5, uint param_6)
 * body: 004312da-00431490
 */

undefined8 * __watcall
sopen_(undefined8 *__return_storage_ptr__,undefined4 param_1,undefined4 param_2,LPCSTR param_3,
      uint param_4,uint param_5,uint param_6)

{
  undefined8 *puVar1;
  int iVar2;
  longlong *__return_storage_ptr___00;
  DWORD dwCreationDisposition;
  HANDLE pvVar3;
  longlong *plVar4;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  uint extraout_EDX_01;
  undefined4 extraout_EDX_02;
  undefined4 extraout_EDX_03;
  undefined4 uVar5;
  uint uVar6;
  DWORD dwFlagsAndAttributes;
  uint uVar7;
  DWORD unaff_EDI;
  undefined8 uVar8;
  uint in_stack_00000010;
  DWORD local_24;
  DWORD local_20;
  uint local_1c;
  
  puVar1 = __NTAtMaxFiles_(__return_storage_ptr__,param_1,param_2);
  if (puVar1 != (undefined8 *)0x0) {
    __set_errno_(0xb,extraout_EDX);
    return (undefined8 *)0xffffffff;
  }
  uVar7 = param_5 & 7;
  __GetNTAccessAttr_(uVar7,&local_20);
  __GetNTShareAttr_(param_6,&local_24);
  dwFlagsAndAttributes = 0x80;
  if ((DAT_00459b38 == (code *)0x0) || (iVar2 = stricmp_(param_4,&DAT_00453074), iVar2 != 0)) {
    if ((param_5 & 0x20) == 0) {
      if ((param_5 & 0x40) != 0) goto LAB_004313c0;
LAB_004313d3:
      dwCreationDisposition = 3;
    }
    else {
      local_1c = in_stack_00000010 & ~DAT_00459e44;
      if (((local_1c & 0x100) != 0) && ((local_1c & 0x80) == 0)) {
        dwFlagsAndAttributes = 1;
      }
      if ((param_5 & 0x400) == 0) {
        if ((param_5 & 0x40) == 0) {
          unaff_EDI = 4;
          goto LAB_004313d3;
        }
        unaff_EDI = 2;
LAB_004313c0:
        dwCreationDisposition = 5;
      }
      else {
        unaff_EDI = 1;
        dwCreationDisposition = 1;
      }
    }
    pvVar3 = CreateFileA((LPCSTR)param_4,local_20,local_24,(LPSECURITY_ATTRIBUTES)0x0,
                         dwCreationDisposition,dwFlagsAndAttributes,(HANDLE)0x0);
    if (pvVar3 == (HANDLE)0xffffffff) {
      pvVar3 = (HANDLE)0xffffffff;
      uVar5 = extraout_EDX_02;
      if ((param_5 & 0x20) != 0) {
        pvVar3 = CreateFileA((LPCSTR)param_4,local_20,local_24,(LPSECURITY_ATTRIBUTES)0x0,unaff_EDI,
                             dwFlagsAndAttributes,(HANDLE)0x0);
        uVar5 = extraout_EDX_03;
        dwFlagsAndAttributes = local_24;
      }
      if (pvVar3 == (HANDLE)0xffffffff) {
        puVar1 = __set_errno_nt_((undefined8 *)0xffffffff,uVar5,dwFlagsAndAttributes);
        return puVar1;
      }
    }
    uVar8 = (*(code *)PTR___NTAddFileHandle__004598e0)();
    __return_storage_ptr___00 = (longlong *)uVar8;
    plVar4 = isatty_(__return_storage_ptr___00,(int)((ulonglong)uVar8 >> 0x20),
                     (uint)__return_storage_ptr___00);
    uVar6 = 0;
    if (plVar4 != (longlong *)0x0) {
      uVar6 = 0x2000;
    }
  }
  else {
    __NTGetFakeHandle_((undefined8 *)0x0,extraout_EDX_00,dwFlagsAndAttributes);
    __return_storage_ptr___00 = (longlong *)(*(code *)PTR___NTAddFileHandle__004598e0)();
    (*DAT_00459b38)(0,__return_storage_ptr___00,0xffffffff);
    uVar6 = extraout_EDX_01;
  }
  if (uVar7 == 2) {
    uVar6 = uVar6 | 3;
  }
  else if (uVar7 == 0) {
    uVar6 = uVar6 | 1;
  }
  else if (uVar7 == 1) {
    uVar6 = uVar6 | 2;
  }
  if ((param_5 & 0x10) != 0) {
    uVar6 = uVar6 | 0x80;
  }
  if ((param_5 & 0x300) == 0) {
    if (DAT_00459b25 != 0x200) goto LAB_0043147e;
  }
  else if ((param_5 & 0x200) == 0) goto LAB_0043147e;
  uVar6 = uVar6 | 0x40;
LAB_0043147e:
  __SetIOMode_(__return_storage_ptr___00,uVar6);
  return __return_storage_ptr___00;
}


