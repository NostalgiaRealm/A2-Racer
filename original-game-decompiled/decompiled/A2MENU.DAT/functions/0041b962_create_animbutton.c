
/* ==== create_animbutton @ 0041b962 ==== 
 * signature: undefined __watcall create_animbutton(undefined4 param_1, HMENU param_2)
 * body: 0041b962-0041ba0d
 */

void __watcall create_animbutton(int *param_1,HMENU param_2)

{
  undefined4 *puVar1;
  int iVar2;
  HINSTANCE hInstance;
  HWND pHVar3;
  LPVOID lpParam;
  
  puVar1 = (undefined4 *)param_1[3];
  iVar2 = get_control_image_index(*puVar1,0);
  if (puVar1[4] == -1) {
    puVar1[4] = *(undefined4 *)(iVar2 * 0x20 + 8 + DAT_00438310);
  }
  if (puVar1[5] == -1) {
    puVar1[5] = *(undefined4 *)(DAT_00438310 + 0xc + iVar2 * 0x20);
  }
  check_control_position(puVar1[4],*param_1,puVar1[5]);
  lpParam = (LPVOID)0x0;
  hInstance = (HINSTANCE)GetWindowLongA(DAT_00438154,-6);
  pHVar3 = CreateWindowExA(0,s_BUTTON_004315a8,(LPCSTR)0x0,0x5001000b,*param_1,param_1[1],puVar1[4],
                           puVar1[5],DAT_00438154,param_2,hInstance,lpParam);
  param_1[6] = (int)pHVar3;
  if (pHVar3 == (HWND)0x0) {
                    /* WARNING: Subroutine does not return */
    fatal_exit((byte *)0x0);
  }
  DAT_004428f4 = SetWindowLongA((HWND)param_1[6],-4,0x41be27);
  if (param_1[4] == 4) {
    param_1[4] = 1;
  }
                    /* WARNING: Subroutine does not return */
  set_control_state(param_2,param_1[4]);
}


