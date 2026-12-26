
/* ==== FUN_0041cda0 @ 0041cda0 ==== 
 * signature: undefined __watcall FUN_0041cda0(int * param_1, HMENU param_2)
 * body: 0041cda0-0041cf01
 */

void __watcall FUN_0041cda0(int *param_1,HMENU param_2)

{
  int *piVar1;
  int iVar2;
  HINSTANCE hInstance;
  HWND pHVar3;
  int iVar4;
  int extraout_EDX;
  undefined4 extraout_EDX_00;
  int iVar5;
  int *in_stack_00000004;
  HMENU in_stack_00000008;
  LPVOID lpParam;
  
  piVar1 = (int *)in_stack_00000004[3];
  iVar2 = piVar1[2];
  iVar5 = *piVar1 / 2;
  if (((iVar2 != -1) && (iVar2 = piVar1[3], iVar2 != 0)) && ((*piVar1 == -1 || (piVar1[1] == -1))))
  {
    FUN_00408230((char *)piVar1[1]);
    iVar2 = extraout_EDX;
  }
  if (piVar1[2] != -1) {
    iVar2 = FUN_0040bc50(piVar1[2],iVar2);
    if (*piVar1 == -1) {
      *piVar1 = *(int *)(iVar2 * 0x20 + 8 + DAT_0043ee40);
    }
    if (piVar1[1] == -1) {
      piVar1[1] = *(int *)(iVar2 * 0x20 + 0xc + DAT_0043ee40);
    }
    iVar4 = *in_stack_00000004;
    FUN_0040bca0(in_stack_00000004[1],(int)in_stack_00000008,iVar5,iVar4,(int)in_stack_00000008);
    FUN_00413970(iVar2,in_stack_00000004[1],iVar5 + *in_stack_00000004,iVar4,0);
  }
  FUN_0040bca0(in_stack_00000004[1],*piVar1,(int)in_stack_00000008,*in_stack_00000004,
               (int)in_stack_00000008);
  lpParam = (LPVOID)0x0;
  hInstance = (HINSTANCE)GetWindowLongA(DAT_0043ea20,-6);
  pHVar3 = CreateWindowExA(0,s_STATIC_0043abdc,(LPCSTR)0x0,0x50000000,*in_stack_00000004,
                           in_stack_00000004[1],*piVar1,piVar1[1],DAT_0043ea20,in_stack_00000008,
                           hInstance,lpParam);
  in_stack_00000004[6] = (int)pHVar3;
  if (pHVar3 == (HWND)0x0) {
    FUN_00408230((char *)0x0);
  }
  DAT_0043f494 = SetWindowLongA((HWND)in_stack_00000004[6],-4,0x41cfa0);
  FUN_0040b590(in_stack_00000004[4],extraout_EDX_00);
  return;
}


