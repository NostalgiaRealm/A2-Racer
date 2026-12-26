
/* ==== __CBeginThread_ @ 0043f35f ==== 
 * signature: DWORD __watcall __CBeginThread_(undefined4 param_1)
 * body: 0043f35f-0043f432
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
  char local_48 [24];
  undefined8 *local_30 [2];
  HANDLE local_28;
  uint local_24;
  HANDLE local_20;
  HANDLE *local_1c;
  HANDLE local_18;
  DWORD local_14;
  
  bVar3 = 0;
  if (DAT_004598d0 == -1) {
    puVar1 = __NTThreadInit_(param_1,0xffffffff,in_EBX);
    if (puVar1 == (undefined8 *)0x0) {
      return extraout_EDX;
    }
    __InitMultipleThread_();
  }
  local_30[0] = param_1;
  local_28 = GetCurrentThread();
  dwStackSize = in_EBX + 0xfffU & 0xfffff000;
  uStack_50 = DAT_004574e8;
  local_24 = dwStackSize;
  (&uStack_4c)[(uint)bVar3 * -2] = (&DAT_004574ec)[(uint)bVar3 * -2];
  local_48[(uint)bVar3 * -8 + (uint)bVar3 * -8] =
       (&DAT_004574f0)[(uint)bVar3 * -8 + (uint)bVar3 * -8];
  DVar2 = GetCurrentThreadId();
  itoa_(DVar2,local_48);
  local_20 = CreateEventA((LPSECURITY_ATTRIBUTES)0x0,0,0,(LPCSTR)&uStack_50);
  local_1c = &local_18;
  local_18 = CreateThread((LPSECURITY_ATTRIBUTES)0x0,dwStackSize,_begin_thread_helper,local_30,0,
                          &local_14);
  if (local_18 == (HANDLE)0x0) {
    local_14 = 0xffffffff;
  }
  else {
    WaitForSingleObject(local_20,0xffffffff);
  }
  CloseHandle(local_20);
  return local_14;
}


