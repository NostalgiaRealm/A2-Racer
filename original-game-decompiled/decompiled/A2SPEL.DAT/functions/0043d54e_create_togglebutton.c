
/* ==== create_togglebutton @ 0043d54e ==== 
 * signature: undefined __watcall create_togglebutton(undefined4 param_1, HMENU param_2)
 * body: 0043d54e-0043d5f5;0043d5f9-0043d623
 */

void __watcall create_togglebutton(uint *param_1,HMENU param_2)

{
  undefined4 *puVar1;
  uint uVar2;
  HINSTANCE hInstance;
  HWND pHVar3;
  byte *extraout_ECX;
  undefined4 extraout_EDX;
  LPVOID lpParam;
  
  puVar1 = (undefined4 *)param_1[3];
  uVar2 = get_control_image_index(*puVar1,0);
  if (puVar1[1] == -1) {
    puVar1[1] = *(undefined4 *)(DAT_004770f0 + 8 + uVar2 * 0x20);
  }
  if (puVar1[2] == -1) {
    puVar1[2] = *(undefined4 *)(uVar2 * 0x20 + 0xc + DAT_004770f0);
  }
  check_control_position(puVar1[1],*param_1,puVar1[2]);
  lpParam = (LPVOID)0x0;
  hInstance = (HINSTANCE)GetWindowLongA(DAT_00475f48,-6);
  uVar2 = *param_1;
  pHVar3 = CreateWindowExA(0,s_BUTTON_0045713a,(LPCSTR)0x0,0x5001000b,uVar2,param_1[1],puVar1[1],
                           puVar1[2],DAT_00475f48,param_2,hInstance,lpParam);
  param_1[6] = (uint)pHVar3;
  if (pHVar3 == (HWND)0x0) {
                    /* WARNING: Subroutine does not return */
    fatal_exit((longlong *)0x0,extraout_EDX,uVar2,extraout_ECX);
  }
  set_togglebutton_togglestate(param_2,*(uint *)((int)puVar1 + 0xd));
  DAT_00483808 = SetWindowLongA((HWND)param_1[6],-4,0x43d7c2);
                    /* WARNING: Subroutine does not return */
  set_control_state(param_2,param_1[4]);
}


