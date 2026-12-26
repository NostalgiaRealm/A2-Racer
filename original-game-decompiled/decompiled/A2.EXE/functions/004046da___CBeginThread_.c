
/* ==== __CBeginThread_ @ 004046da ==== 
 * signature: DWORD __watcall __CBeginThread_(undefined4 param_1)
 * body: 004046da-004047ad
 */

DWORD __watcall __CBeginThread_(undefined8 *param_1)

{
  undefined8 *puVar1;
  DWORD DVar2;
  DWORD extraout_EDX;
  int in_EBX;
  uint dwStackSize;
  byte bVar3;
  char acStackY_1038 [4048];
  undefined4 uStack_50;
  undefined4 uStack_4c;
  char acStack_48 [24];
  undefined8 *local_30 [2];
  HANDLE pvStack_28;
  uint uStack_24;
  HANDLE pvStack_20;
  HANDLE *ppvStack_1c;
  HANDLE pvStack_18;
  DWORD DStack_14;
  
  bVar3 = 0;
  if (DAT_004059ec == -1) {
    puVar1 = __NTThreadInit_(param_1,0xffffffff,in_EBX);
    if (puVar1 == (undefined8 *)0x0) {
      return extraout_EDX;
    }
    __InitMultipleThread_();
  }
  local_30[0] = param_1;
  pvStack_28 = GetCurrentThread();
  dwStackSize = in_EBX + 0xfffU & 0xfffff000;
  uStack_50 = DAT_00405430;
  uStack_24 = dwStackSize;
  (&uStack_4c)[(uint)bVar3 * -2] = (&DAT_00405434)[(uint)bVar3 * -2];
  acStack_48[(uint)bVar3 * -8 + (uint)bVar3 * -8] =
       (&DAT_00405438)[(uint)bVar3 * -8 + (uint)bVar3 * -8];
  DVar2 = GetCurrentThreadId();
  ltoa_(DVar2,acStack_48);
  pvStack_20 = CreateEventA((LPSECURITY_ATTRIBUTES)0x0,0,0,(LPCSTR)&uStack_50);
  ppvStack_1c = &pvStack_18;
  pvStack_18 = CreateThread((LPSECURITY_ATTRIBUTES)0x0,dwStackSize,_begin_thread_helper,local_30,0,
                            &DStack_14);
  if (pvStack_18 == (HANDLE)0x0) {
    DStack_14 = 0xffffffff;
  }
  else {
    WaitForSingleObject(pvStack_20,0xffffffff);
  }
  CloseHandle(pvStack_20);
  return DStack_14;
}


