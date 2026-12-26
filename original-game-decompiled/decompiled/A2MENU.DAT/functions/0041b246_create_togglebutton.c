
/* ==== create_togglebutton @ 0041b246 ==== 
 * signature: undefined __watcall create_togglebutton(undefined4 param_1, HMENU param_2)
 * body: 0041b246-0041b2ed
 */

void __watcall create_togglebutton(int *param_1,HMENU param_2)

{
  undefined4 *puVar1;
  int iVar2;
  HINSTANCE hInstance;
  HWND pHVar3;
  LPVOID lpParam;
  
  puVar1 = (undefined4 *)param_1[3];
  iVar2 = get_control_image_index(*puVar1,0);
  if (puVar1[1] == -1) {
    puVar1[1] = *(undefined4 *)(DAT_00438310 + 8 + iVar2 * 0x20);
  }
  if (puVar1[2] == -1) {
    puVar1[2] = *(undefined4 *)(iVar2 * 0x20 + 0xc + DAT_00438310);
  }
  check_control_position(puVar1[1],*param_1,puVar1[2]);
  lpParam = (LPVOID)0x0;
  hInstance = (HINSTANCE)GetWindowLongA(DAT_00438154,-6);
  pHVar3 = CreateWindowExA(0,s_BUTTON_004313b6,(LPCSTR)0x0,0x5001000b,*param_1,param_1[1],puVar1[1],
                           puVar1[2],DAT_00438154,param_2,hInstance,lpParam);
  param_1[6] = (int)pHVar3;
  if (pHVar3 == (HWND)0x0) {
                    /* WARNING: Subroutine does not return */
    fatal_exit((byte *)0x0);
  }
  set_togglebutton_togglestate();
  DAT_004428bc = SetWindowLongA((HWND)param_1[6],-4,0x41b4ba);
                    /* WARNING: Subroutine does not return */
  set_control_state(param_2,param_1[4]);
}


