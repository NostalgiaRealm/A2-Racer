
/* ==== create_radiobutton @ 0043e2d6 ==== 
 * signature: undefined __watcall create_radiobutton(undefined4 param_1, HMENU param_2)
 * body: 0043e2d6-0043e349;0043e34d-0043e3af;0043e3b3-0043e3d3
 */

void __watcall create_radiobutton(uint *param_1,HMENU param_2)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  longlong *__return_storage_ptr__;
  HINSTANCE hInstance;
  HWND pHVar4;
  byte *in_ECX;
  byte *extraout_ECX;
  undefined4 extraout_EDX;
  LPVOID lpParam;
  
  puVar1 = (uint *)param_1[3];
  uVar3 = get_control_image_index(*puVar1,0);
  if (puVar1[1] == 0xffffffff) {
    puVar1[1] = *(uint *)(DAT_004770f0 + 8 + uVar3 * 0x20);
  }
  if (puVar1[2] == 0xffffffff) {
    puVar1[2] = *(uint *)(DAT_004770f0 + 0xc + uVar3 * 0x20);
  }
  __return_storage_ptr__ = (longlong *)(*puVar1 * 0xc + DAT_004770e8);
  iVar2 = (int)*__return_storage_ptr__;
  if (iVar2 < 5) {
                    /* WARNING: Subroutine does not return */
    fatal_exit(__return_storage_ptr__,iVar2,*puVar1,in_ECX);
  }
  check_control_position(puVar1[1],*param_1,puVar1[2]);
  lpParam = (LPVOID)0x0;
  hInstance = (HINSTANCE)GetWindowLongA(DAT_00475f48,-6);
  uVar3 = puVar1[2];
  pHVar4 = CreateWindowExA(0,s_BUTTON_00457453,(LPCSTR)0x0,0x5001000b,*param_1,param_1[1],puVar1[1],
                           uVar3,DAT_00475f48,param_2,hInstance,lpParam);
  param_1[6] = (uint)pHVar4;
  if (pHVar4 == (HWND)0x0) {
                    /* WARNING: Subroutine does not return */
    fatal_exit((longlong *)0x0,extraout_EDX,uVar3,extraout_ECX);
  }
  DAT_00483874 = SetWindowLongA((HWND)param_1[6],-4,0x43e623);
                    /* WARNING: Subroutine does not return */
  set_control_state(param_2,param_1[4]);
}


