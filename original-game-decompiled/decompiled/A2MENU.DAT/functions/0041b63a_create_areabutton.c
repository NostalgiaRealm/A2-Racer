
/* ==== create_areabutton @ 0041b63a ==== 
 * signature: undefined __watcall create_areabutton(undefined4 param_1, HMENU param_2)
 * body: 0041b63a-0041b697
 */

void __watcall create_areabutton(int *param_1,HMENU param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  HINSTANCE hInstance;
  HWND pHVar4;
  LPVOID lpParam;
  
  piVar1 = (int *)param_1[3];
  iVar2 = piVar1[1];
  if (((piVar1[2] != -1) && (piVar1[3] != 0)) && ((*piVar1 == -1 || (piVar1[1] == -1)))) {
                    /* WARNING: Subroutine does not return */
    fatal_exit((byte *)(iVar2 / 2));
  }
  if (piVar1[2] != -1) {
    iVar3 = get_control_image_index(piVar1[2],0);
    if (*piVar1 == -1) {
      *piVar1 = *(int *)(DAT_00438310 + 8 + iVar3 * 0x20);
    }
    if (piVar1[1] == -1) {
      piVar1[1] = *(int *)(DAT_00438310 + 0xc + iVar3 * 0x20);
    }
    check_control_position(*piVar1,*param_1,piVar1[1]);
    set_mem_image((int)((byte *)(iVar2 / 2) + param_1[1]),iVar3,1);
  }
  check_control_position(*piVar1,*param_1,piVar1[1]);
  lpParam = (LPVOID)0x0;
  hInstance = (HINSTANCE)GetWindowLongA(DAT_00438154,-6);
  pHVar4 = CreateWindowExA(0,s_STATIC_004314e0,(LPCSTR)0x0,0x50000000,*param_1,param_1[1],*piVar1,
                           piVar1[1],DAT_00438154,param_2,hInstance,lpParam);
  param_1[6] = (int)pHVar4;
  if (pHVar4 == (HWND)0x0) {
                    /* WARNING: Subroutine does not return */
    fatal_exit((byte *)0x0);
  }
  DAT_004428f0 = SetWindowLongA((HWND)param_1[6],-4,0x41b81d);
                    /* WARNING: Subroutine does not return */
  set_control_state(param_2,param_1[4]);
}


