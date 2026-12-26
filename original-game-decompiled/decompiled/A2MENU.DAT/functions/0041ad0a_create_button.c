
/* ==== create_button @ 0041ad0a ==== 
 * signature: undefined __watcall create_button(undefined4 param_1, HMENU param_2)
 * body: 0041ad0a-0041ad7a
 */

void __watcall create_button(int *param_1,HMENU param_2)

{
  int *piVar1;
  int iVar2;
  HINSTANCE hInstance;
  HWND pHVar3;
  LPVOID lpParam;
  
  piVar1 = (int *)param_1[3];
  iVar2 = get_control_image_index(*piVar1,0);
  if (piVar1[1] == -1) {
    piVar1[1] = *(int *)(DAT_00438310 + 8 + iVar2 * 0x20);
  }
  if (piVar1[2] == -1) {
    piVar1[2] = *(int *)(iVar2 * 0x20 + 0xc + DAT_00438310);
  }
  if (*(int *)(DAT_00438490 + *piVar1 * 0xc) < 4) {
                    /* WARNING: Subroutine does not return */
    fatal_exit(DAT_00438490 + *piVar1 * 0xc);
  }
  check_control_position(piVar1[1],*param_1,piVar1[2]);
  lpParam = (LPVOID)0x0;
  hInstance = (HINSTANCE)GetWindowLongA(DAT_00438154,-6);
  pHVar3 = CreateWindowExA(0,s_BUTTON_0043107b,(LPCSTR)0x0,0x5001000b,*param_1,param_1[1],piVar1[1],
                           piVar1[2],DAT_00438154,param_2,hInstance,lpParam);
  param_1[6] = (int)pHVar3;
  if (pHVar3 == (HWND)0x0) {
                    /* WARNING: Subroutine does not return */
    fatal_exit((byte *)0x0);
  }
  DAT_00442888 = SetWindowLongA((HWND)param_1[6],-4,0x41afe2);
  *(undefined4 *)((int)piVar1 + 0x11) = 0;
  if (*(int *)((int)piVar1 + 0xd) != -1) {
    get_control_image_index(*(int *)((int)piVar1 + 0xd),0);
    if (*(int *)(DAT_00438490 + *(int *)((int)piVar1 + 0xd) * 0xc) == 1) {
                    /* WARNING: Subroutine does not return */
      fatal_exit(DAT_00438490);
    }
  }
  if (param_1[4] == 4) {
    param_1[4] = 1;
  }
                    /* WARNING: Subroutine does not return */
  set_control_state(param_2,param_1[4]);
}


