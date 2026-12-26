
/* ==== __NTMainInit_ @ 00430f6b ==== 
 * signature: undefined __watcall __NTMainInit_(undefined4 param_1, undefined4 param_2)
 * body: 00430f6b-00430fb0
 */

void __watcall __NTMainInit_(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 extraout_EDX;
  int in_FS_OFFSET;
  
  GetModuleHandleA((LPCSTR)0x0);
  __NTInit_(0,param_2);
  __NewExceptionHandler_(param_1,extraout_EDX);
  (*(code *)PTR___SigInit__00459914)();
  uVar1 = *(undefined4 *)(in_FS_OFFSET + 8);
  puVar2 = (undefined4 *)(*(code *)PTR_FUN_004598d4)();
  *puVar2 = uVar1;
  __InitRtns();
  return;
}


