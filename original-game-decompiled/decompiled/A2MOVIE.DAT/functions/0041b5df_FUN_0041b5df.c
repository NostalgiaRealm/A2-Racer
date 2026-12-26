
/* ==== FUN_0041b5df @ 0041b5df ==== 
 * signature: undefined __watcall FUN_0041b5df(int * param_1, HMENU param_2)
 * body: 0041b5df-0041b79a
 */

void __watcall FUN_0041b5df(int *param_1,HMENU param_2)

{
  char cVar1;
  uint *puVar2;
  HINSTANCE hInstance;
  HWND pHVar3;
  char *pcVar4;
  undefined4 extraout_ECX;
  undefined4 uVar5;
  uint uVar6;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 uVar7;
  char *extraout_EDX_01;
  char *pcVar8;
  undefined4 extraout_EDX_02;
  char *pcVar9;
  byte bVar10;
  int *in_stack_00000004;
  HMENU in_stack_00000008;
  LPVOID lpParam;
  
  bVar10 = 0;
  puVar2 = (uint *)in_stack_00000004[3];
  pcVar8 = (char *)puVar2[1];
  if (((int)pcVar8 < 1) || (10 < (int)pcVar8)) {
    FUN_00408230(pcVar8);
  }
  pcVar8 = (char *)*puVar2;
  if (((int)pcVar8 < 1) || (100 < (int)pcVar8)) {
    FUN_00408230(pcVar8);
  }
  if (*(int *)((char *)puVar2[3] + 0x90) == 0) {
    FUN_00408230((char *)puVar2[3]);
  }
  puVar2[0x11] = *(uint *)(puVar2[3] + 0x84);
  uVar6 = *(uint *)(puVar2[3] + 0x80);
  puVar2[0x12] = uVar6;
  FUN_0040bca0(*in_stack_00000004,in_stack_00000004[1],(int)in_stack_00000004,*puVar2 * uVar6,
               (int)in_stack_00000008);
  lpParam = (LPVOID)0x0;
  hInstance = (HINSTANCE)GetWindowLongA(DAT_0043ea20,-6);
  pHVar3 = CreateWindowExA(0,s_BUTTON_0043a53c,(LPCSTR)0x0,0x5001000b,*in_stack_00000004,
                           in_stack_00000004[1],*puVar2 * puVar2[0x12],puVar2[0x11] * puVar2[1],
                           DAT_0043ea20,in_stack_00000008,hInstance,lpParam);
  in_stack_00000004[6] = (int)pHVar3;
  uVar5 = extraout_ECX;
  uVar7 = extraout_EDX;
  if (pHVar3 == (HWND)0x0) {
    FUN_00408230((char *)0x0);
    uVar7 = extraout_EDX_00;
  }
  puVar2[0xb] = 0;
  puVar2[0xc] = 0;
  puVar2[0xd] = 0;
  puVar2[0xe] = 0;
  puVar2[0xf] = 0xffffffff;
  puVar2[0x10] = 0xffffffff;
  puVar2[0x13] = 0;
  FUN_0041b160(-1,uVar7,in_stack_00000004,uVar5,puVar2,0xfe,1);
  pcVar8 = (char *)puVar2[2];
  if (pcVar8 == (char *)0x0) goto LAB_0041b773;
  uVar6 = 0xffffffff;
  pcVar4 = pcVar8;
  do {
    if (uVar6 == 0) break;
    uVar6 = uVar6 - 1;
    cVar1 = *pcVar4;
    pcVar4 = pcVar4 + (uint)bVar10 * -2 + 1;
  } while (cVar1 != '\0');
  pcVar4 = (char *)*puVar2;
  if (pcVar4 < (char *)(~uVar6 - 1)) {
LAB_0041b748:
    pcVar4 = (char *)FUN_00408230(pcVar4);
    pcVar8 = extraout_EDX_01;
  }
  else {
    uVar6 = 0xffffffff;
    pcVar4 = (char *)0x0;
    pcVar9 = pcVar8;
    do {
      if (uVar6 == 0) break;
      uVar6 = uVar6 - 1;
      cVar1 = *pcVar9;
      pcVar9 = pcVar9 + (uint)bVar10 * -2 + 1;
    } while (cVar1 != '\0');
    if (100 < ~uVar6 - 1) goto LAB_0041b748;
  }
  _strncpy(pcVar4,pcVar8,(size_t)in_stack_00000004);
LAB_0041b773:
  DAT_0043f288 = SetWindowLongA((HWND)in_stack_00000004[6],-4,0x41b7a0);
  FUN_0040b590(in_stack_00000004[4],extraout_EDX_02);
  return;
}


