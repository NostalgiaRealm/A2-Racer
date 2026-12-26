
/* ==== FUN_0041c61c @ 0041c61c ==== 
 * signature: undefined __watcall FUN_0041c61c(int * param_1, HMENU param_2)
 * body: 0041c61c-0041c61f
 */

void __watcall FUN_0041c61c(int *param_1,HMENU param_2)

{
  int *piVar1;
  int iVar2;
  HINSTANCE hInstance;
  HWND pHVar3;
  undefined4 extraout_EDX;
  int *in_stack_00000004;
  HMENU in_stack_00000008;
  LPVOID lpParam;
  
  piVar1 = (int *)in_stack_00000004[3];
  iVar2 = FUN_0040bc50(*piVar1,(int)param_2);
  if (piVar1[4] == -1) {
    piVar1[4] = *(int *)(iVar2 * 0x20 + 8 + DAT_0043ee40);
  }
  if (piVar1[5] == -1) {
    piVar1[5] = *(int *)(iVar2 * 0x20 + 0xc + DAT_0043ee40);
  }
  FUN_0040bca0(*in_stack_00000004,in_stack_00000004[1],(int)in_stack_00000008,piVar1[4],
               (int)in_stack_00000008);
  lpParam = (LPVOID)0x0;
  hInstance = (HINSTANCE)GetWindowLongA(DAT_0043ea20,-6);
  pHVar3 = CreateWindowExA(0,s_BUTTON_0043aaa8,*(LPCSTR *)((int)piVar1 + 0x1d),0x5001000b,
                           *in_stack_00000004,in_stack_00000004[1],piVar1[4],piVar1[5],DAT_0043ea20,
                           in_stack_00000008,hInstance,lpParam);
  in_stack_00000004[6] = (int)pHVar3;
  if (pHVar3 == (HWND)0x0) {
    FUN_00408230((char *)0x0);
  }
  DAT_0043f490 = SetWindowLongA((HWND)in_stack_00000004[6],-4,0x41cbb0);
  if (in_stack_00000004[4] == 4) {
    in_stack_00000004[4] = 1;
  }
  FUN_0040b590(in_stack_00000004[4],extraout_EDX);
  in_stack_00000004[5] = 0;
  return;
}


