
/* ==== create_animbutton @ 0043dc6a ==== 
 * signature: undefined __watcall create_animbutton(undefined4 param_1, HMENU param_2)
 * body: 0043dc6a-0043dd15
 */

void __watcall create_animbutton(uint *param_1,HMENU param_2)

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
  if (puVar1[4] == -1) {
    puVar1[4] = *(undefined4 *)(uVar2 * 0x20 + 8 + DAT_004770f0);
  }
  if (puVar1[5] == -1) {
    puVar1[5] = *(undefined4 *)(DAT_004770f0 + 0xc + uVar2 * 0x20);
  }
  check_control_position(puVar1[4],*param_1,puVar1[5]);
  lpParam = (LPVOID)0x0;
  hInstance = (HINSTANCE)GetWindowLongA(DAT_00475f48,-6);
  uVar2 = *param_1;
  pHVar3 = CreateWindowExA(0,s_BUTTON_0045732c,(LPCSTR)0x0,0x5001000b,uVar2,param_1[1],puVar1[4],
                           puVar1[5],DAT_00475f48,param_2,hInstance,lpParam);
  param_1[6] = (uint)pHVar3;
  if (pHVar3 == (HWND)0x0) {
                    /* WARNING: Subroutine does not return */
    fatal_exit((longlong *)0x0,extraout_EDX,uVar2,extraout_ECX);
  }
  DAT_00483840 = SetWindowLongA((HWND)param_1[6],-4,0x43e12f);
  if (param_1[4] == 4) {
    param_1[4] = 1;
  }
                    /* WARNING: Subroutine does not return */
  set_control_state(param_2,param_1[4]);
}


