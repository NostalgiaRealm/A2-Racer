
/* ==== FUN_0041c09c @ 0041c09c ==== 
 * signature: undefined __watcall FUN_0041c09c(int * param_1, HMENU param_2)
 * body: 0041c09c-0041c09f
 */

void __watcall FUN_0041c09c(int *param_1,HMENU param_2)

{
  int *piVar1;
  char *pcVar2;
  int iVar3;
  HINSTANCE hInstance;
  HWND pHVar4;
  int *in_stack_00000004;
  HMENU in_stack_00000008;
  LPVOID lpParam;
  
  piVar1 = (int *)in_stack_00000004[3];
  iVar3 = FUN_0040bc50(*piVar1,(int)param_2);
  if (piVar1[1] == -1) {
    piVar1[1] = *(int *)(iVar3 * 0x20 + 8 + DAT_0043ee40);
  }
  if (piVar1[2] == -1) {
    piVar1[2] = *(int *)(iVar3 * 0x20 + 0xc + DAT_0043ee40);
  }
  pcVar2 = *(char **)(DAT_0043ee54 + *piVar1 * 0xc);
  if ((int)pcVar2 < 5) {
    FUN_00408230(pcVar2);
  }
  FUN_0040bca0(piVar1[1],*in_stack_00000004,(int)in_stack_00000008,in_stack_00000004[1],
               (int)in_stack_00000008);
  lpParam = (LPVOID)0x0;
  hInstance = (HINSTANCE)GetWindowLongA(DAT_0043ea20,-6);
  pHVar4 = CreateWindowExA(0,s_BUTTON_0043a9d4,*(LPCSTR *)((int)piVar1 + 0xd),0x5001000b,
                           *in_stack_00000004,in_stack_00000004[1],piVar1[1],piVar1[2],DAT_0043ea20,
                           in_stack_00000008,hInstance,lpParam);
  in_stack_00000004[6] = (int)pHVar4;
  if (pHVar4 == (HWND)0x0) {
    FUN_00408230((char *)0x0);
  }
  DAT_0043f458 = SetWindowLongA((HWND)in_stack_00000004[6],-4,0x41c4a0);
  FUN_0040b590(DAT_0043f458,in_stack_00000004[4]);
  *(int *)((int)piVar1 + 0x1d) = in_stack_00000004[4];
  return;
}


