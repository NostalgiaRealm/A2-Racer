
/* ==== FUN_0041d7dc @ 0041d7dc ==== 
 * signature: undefined __watcall FUN_0041d7dc(int * param_1, HMENU param_2)
 * body: 0041d7dc-0041d7df
 */

void __watcall FUN_0041d7dc(int *param_1,HMENU param_2)

{
  int *piVar1;
  int iVar2;
  HINSTANCE hInstance;
  HWND pHVar3;
  char *pcVar4;
  int extraout_EDX;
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
  pcVar4 = *(char **)(DAT_0043ee54 + *piVar1 * 0xc);
  if ((int)pcVar4 < 4) {
    FUN_00408230(pcVar4);
  }
  FUN_0040bca0(*in_stack_00000004,in_stack_00000004[1],(int)in_stack_00000008,piVar1[1],
               (int)in_stack_00000008);
  lpParam = (LPVOID)0x0;
  hInstance = (HINSTANCE)GetWindowLongA(DAT_0043ea20,-6);
  pHVar3 = CreateWindowExA(0,s_BUTTON_0043b018,*(LPCSTR *)((int)piVar1 + 0xd),0x5001000b,
                           *in_stack_00000004,in_stack_00000004[1],piVar1[1],piVar1[2],DAT_0043ea20,
                           in_stack_00000008,hInstance,lpParam);
  in_stack_00000004[6] = (int)pHVar3;
  if (pHVar3 == (HWND)0x0) {
    FUN_00408230((char *)0x0);
  }
  DAT_0043f4d0 = SetWindowLongA((HWND)in_stack_00000004[6],-4,0x41db90);
  *(undefined4 *)((int)piVar1 + 0x21) = 0;
  if (*(int *)((int)piVar1 + 0x1d) == -1) {
    *(undefined4 *)((int)piVar1 + 0x1d) = 0xffffffff;
    pcVar4 = (char *)0xffffffff;
  }
  else {
    FUN_0040bc50(*(int *)((int)piVar1 + 0x1d),extraout_EDX);
    pcVar4 = (char *)(*(int *)((int)piVar1 + 0x1d) * 3);
    if (*(int *)(DAT_0043ee54 + *(int *)((int)piVar1 + 0x1d) * 0xc) == 1) {
      pcVar4 = (char *)FUN_00408230(pcVar4);
    }
  }
  if (in_stack_00000004[4] == 4) {
    in_stack_00000004[4] = 1;
  }
  FUN_0040b590((int)pcVar4,in_stack_00000004[4]);
  return;
}


