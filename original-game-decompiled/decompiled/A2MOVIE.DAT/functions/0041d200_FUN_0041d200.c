
/* ==== FUN_0041d200 @ 0041d200 ==== 
 * signature: undefined __watcall FUN_0041d200(int * param_1, HMENU param_2)
 * body: 0041d200-0041d2e9
 */

void __watcall FUN_0041d200(int *param_1,HMENU param_2)

{
  int *piVar1;
  int iVar2;
  HINSTANCE hInstance;
  HWND pHVar3;
  int extraout_EDX;
  int extraout_EDX_00;
  undefined4 extraout_EDX_01;
  int *in_stack_00000004;
  HMENU in_stack_00000008;
  LPVOID lpParam;
  
  piVar1 = (int *)in_stack_00000004[3];
  iVar2 = FUN_0040bc50(*piVar1,(int)param_2);
  if (piVar1[1] == -1) {
    piVar1[1] = *(int *)(iVar2 * 0x20 + 8 + DAT_0043ee40);
  }
  if (piVar1[2] == -1) {
    piVar1[2] = *(int *)(iVar2 * 0x20 + 0xc + DAT_0043ee40);
  }
  FUN_0040bca0(*in_stack_00000004,in_stack_00000004[1],(int)in_stack_00000008,piVar1[1],
               (int)in_stack_00000008);
  lpParam = (LPVOID)0x0;
  hInstance = (HINSTANCE)GetWindowLongA(DAT_0043ea20,-6);
  pHVar3 = CreateWindowExA(0,s_BUTTON_0043aef4,(LPCSTR)0x0,0x5001000b,*in_stack_00000004,
                           in_stack_00000004[1],piVar1[1],piVar1[2],DAT_0043ea20,in_stack_00000008,
                           hInstance,lpParam);
  in_stack_00000004[6] = (int)pHVar3;
  iVar2 = extraout_EDX;
  if (pHVar3 == (HWND)0x0) {
    pHVar3 = (HWND)FUN_00408230((char *)0x0);
    iVar2 = extraout_EDX_00;
  }
  FUN_0041d140((int)pHVar3,iVar2);
  DAT_0043f498 = SetWindowLongA((HWND)in_stack_00000004[6],-4,0x41d560);
  FUN_0040b590(in_stack_00000004[4],extraout_EDX_01);
  return;
}


