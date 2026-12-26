
/* ==== create_radiobutton @ 0041bfce ==== 
 * signature: undefined __watcall create_radiobutton(undefined4 param_1, HMENU param_2)
 * body: 0041bfce-0041c041;0041c045-0041c0a7;0041c0ab-0041c0cb
 */

void __watcall create_radiobutton(int *param_1,HMENU param_2)

{
  int *piVar1;
  int iVar2;
  byte *pbVar3;
  HINSTANCE hInstance;
  HWND pHVar4;
  LPVOID lpParam;
  
  piVar1 = (int *)param_1[3];
  iVar2 = get_control_image_index(*piVar1,0);
  if (piVar1[1] == -1) {
    piVar1[1] = *(int *)(DAT_00438310 + 8 + iVar2 * 0x20);
  }
  if (piVar1[2] == -1) {
    piVar1[2] = *(int *)(DAT_00438310 + 0xc + iVar2 * 0x20);
  }
  pbVar3 = (byte *)(*piVar1 * 0xc + DAT_00438490);
  if (*(int *)pbVar3 < 5) {
                    /* WARNING: Subroutine does not return */
    fatal_exit(pbVar3);
  }
  check_control_position(piVar1[1],*param_1,piVar1[2]);
  lpParam = (LPVOID)0x0;
  hInstance = (HINSTANCE)GetWindowLongA(DAT_00438154,-6);
  pHVar4 = CreateWindowExA(0,s_BUTTON_004316cf,(LPCSTR)0x0,0x5001000b,*param_1,param_1[1],piVar1[1],
                           piVar1[2],DAT_00438154,param_2,hInstance,lpParam);
  param_1[6] = (int)pHVar4;
  if (pHVar4 == (HWND)0x0) {
                    /* WARNING: Subroutine does not return */
    fatal_exit((byte *)0x0);
  }
  DAT_00442928 = SetWindowLongA((HWND)param_1[6],-4,0x41c31b);
                    /* WARNING: Subroutine does not return */
  set_control_state(param_2,param_1[4]);
}


