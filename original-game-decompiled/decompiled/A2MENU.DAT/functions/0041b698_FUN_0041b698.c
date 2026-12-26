
/* ==== FUN_0041b698 @ 0041b698 ==== 
 * signature: undefined __watcall FUN_0041b698(void)
 * body: 0041b698-0041b770
 */

void __watcall FUN_0041b698(void)

{
  int iVar1;
  HINSTANCE hInstance;
  HWND pHVar2;
  HMENU unaff_EBP;
  int *unaff_ESI;
  int *unaff_EDI;
  LPVOID lpParam;
  int in_stack_00000014;
  
  if (unaff_ESI[2] != -1) {
    iVar1 = get_control_image_index(unaff_ESI[2],0);
    if (*unaff_ESI == -1) {
      *unaff_ESI = *(int *)(DAT_00438310 + 8 + iVar1 * 0x20);
    }
    if (unaff_ESI[1] == -1) {
      unaff_ESI[1] = *(int *)(DAT_00438310 + 0xc + iVar1 * 0x20);
    }
    check_control_position(*unaff_ESI,*unaff_EDI,unaff_ESI[1]);
    set_mem_image(unaff_EDI[1] + in_stack_00000014,iVar1,1);
  }
  check_control_position(*unaff_ESI,*unaff_EDI,unaff_ESI[1]);
  lpParam = (LPVOID)0x0;
  hInstance = (HINSTANCE)GetWindowLongA(DAT_00438154,-6);
  pHVar2 = CreateWindowExA(0,s_STATIC_004314e0,(LPCSTR)0x0,0x50000000,*unaff_EDI,unaff_EDI[1],
                           *unaff_ESI,unaff_ESI[1],DAT_00438154,unaff_EBP,hInstance,lpParam);
  unaff_EDI[6] = (int)pHVar2;
  if (pHVar2 == (HWND)0x0) {
                    /* WARNING: Subroutine does not return */
    fatal_exit((byte *)0x0);
  }
  DAT_004428f0 = SetWindowLongA((HWND)unaff_EDI[6],-4,0x41b81d);
                    /* WARNING: Subroutine does not return */
  set_control_state(unaff_EBP,unaff_EDI[4]);
}


