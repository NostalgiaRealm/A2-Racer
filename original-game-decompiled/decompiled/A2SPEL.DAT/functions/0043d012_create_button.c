
/* ==== create_button @ 0043d012 ==== 
 * signature: undefined __watcall create_button(undefined4 param_1, HMENU param_2)
 * body: 0043d012-0043d082;0043d086-0043d0e8;0043d0ec-0043d14a;0043d14e-0043d164
 */

void __watcall create_button(uint *param_1,HMENU param_2)

{
  int *piVar1;
  uint uVar2;
  longlong *__return_storage_ptr__;
  HINSTANCE hInstance;
  HWND pHVar3;
  byte *in_ECX;
  byte *extraout_ECX;
  undefined4 extraout_EDX;
  int iVar4;
  uint uVar5;
  uint uVar6;
  LPVOID lpParam;
  
  piVar1 = (int *)param_1[3];
  uVar2 = get_control_image_index(*piVar1,0);
  uVar6 = DAT_004770f0;
  uVar5 = piVar1[1];
  if (piVar1[1] == 0xffffffff) {
    piVar1[1] = *(int *)(DAT_004770f0 + 8 + uVar2 * 0x20);
    uVar5 = uVar6;
  }
  if (piVar1[2] == -1) {
    piVar1[2] = *(int *)(uVar2 * 0x20 + 0xc + DAT_004770f0);
  }
  __return_storage_ptr__ = (longlong *)(*piVar1 * 0xc + (int)DAT_004770e8);
  iVar4 = (int)*__return_storage_ptr__;
  if (iVar4 < 4) {
                    /* WARNING: Subroutine does not return */
    fatal_exit(__return_storage_ptr__,iVar4,uVar5,in_ECX);
  }
  check_control_position(piVar1[1],*param_1,piVar1[2]);
  lpParam = (LPVOID)0x0;
  hInstance = (HINSTANCE)GetWindowLongA(DAT_00475f48,-6);
  uVar6 = piVar1[2];
  pHVar3 = CreateWindowExA(0,s_BUTTON_00456dff,(LPCSTR)0x0,0x5001000b,*param_1,param_1[1],piVar1[1],
                           uVar6,DAT_00475f48,param_2,hInstance,lpParam);
  param_1[6] = (uint)pHVar3;
  if (pHVar3 == (HWND)0x0) {
                    /* WARNING: Subroutine does not return */
    fatal_exit((longlong *)0x0,extraout_EDX,uVar6,extraout_ECX);
  }
  DAT_004837d4 = SetWindowLongA((HWND)param_1[6],-4,0x43d2ea);
  *(undefined4 *)((int)piVar1 + 0x11) = 0;
  if (*(int *)((int)piVar1 + 0xd) != -1) {
    get_control_image_index(*(int *)((int)piVar1 + 0xd),0);
    iVar4 = *(int *)((int)piVar1 + 0xd) * 0xc;
    if (*(int *)(iVar4 + (int)DAT_004770e8) == 1) {
                    /* WARNING: Subroutine does not return */
      fatal_exit(DAT_004770e8,iVar4,uVar6,*(byte **)((int)piVar1 + 0xd));
    }
  }
  if (param_1[4] == 4) {
    param_1[4] = 1;
  }
                    /* WARNING: Subroutine does not return */
  set_control_state(param_2,param_1[4]);
}


