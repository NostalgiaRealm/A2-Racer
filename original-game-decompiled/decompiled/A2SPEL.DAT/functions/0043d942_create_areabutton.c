
/* ==== create_areabutton @ 0043d942 ==== 
 * signature: undefined __watcall create_areabutton(undefined4 param_1, HMENU param_2)
 * body: 0043d942-0043d99f;0043d9a3-0043da78;0043da7c-0043da9c
 */

void __watcall create_areabutton(uint *param_1,HMENU param_2)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  HINSTANCE hInstance;
  HWND pHVar4;
  byte *in_ECX;
  byte *extraout_ECX;
  undefined4 extraout_EDX;
  LPVOID lpParam;
  
  puVar1 = (uint *)param_1[3];
  uVar2 = puVar1[1];
  if (((puVar1[2] != 0xffffffff) && (puVar1[3] != 0)) &&
     ((*puVar1 == 0xffffffff || (puVar1[1] == 0xffffffff)))) {
                    /* WARNING: Subroutine does not return */
    fatal_exit((longlong *)((int)uVar2 / 2),puVar1[1],*puVar1,in_ECX);
  }
  if (puVar1[2] != 0xffffffff) {
    uVar3 = get_control_image_index(puVar1[2],0);
    if (*puVar1 == 0xffffffff) {
      *puVar1 = *(uint *)(DAT_004770f0 + 8 + uVar3 * 0x20);
    }
    if (puVar1[1] == 0xffffffff) {
      puVar1[1] = *(uint *)(DAT_004770f0 + 0xc + uVar3 * 0x20);
    }
    check_control_position(*puVar1,*param_1,puVar1[1]);
    set_mem_image(param_1[1] + (int)uVar2 / 2,uVar3,1);
  }
  check_control_position(*puVar1,*param_1,puVar1[1]);
  lpParam = (LPVOID)0x0;
  hInstance = (HINSTANCE)GetWindowLongA(DAT_00475f48,-6);
  uVar2 = *puVar1;
  pHVar4 = CreateWindowExA(0,s_STATIC_00457264,(LPCSTR)0x0,0x50000000,*param_1,param_1[1],uVar2,
                           puVar1[1],DAT_00475f48,param_2,hInstance,lpParam);
  param_1[6] = (uint)pHVar4;
  if (pHVar4 == (HWND)0x0) {
                    /* WARNING: Subroutine does not return */
    fatal_exit((longlong *)0x0,extraout_EDX,uVar2,extraout_ECX);
  }
  DAT_0048383c = SetWindowLongA((HWND)param_1[6],-4,0x43db25);
                    /* WARNING: Subroutine does not return */
  set_control_state(param_2,param_1[4]);
}


