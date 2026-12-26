
/* ==== FUN_0041b924 @ 0041b924 ==== 
 * signature: undefined4 __stdcall FUN_0041b924(void)
 * body: 0041b924-0041b98f
 */

undefined4 FUN_0041b924(void)

{
  int in_EAX;
  undefined4 uVar1;
  int iVar2;
  undefined4 extraout_EDX;
  UINT unaff_EBX;
  HWND in_stack_00000018;
  HDC in_stack_00000020;
  HWND in_stack_00000024;
  
  if (unaff_EBX < 0x134) {
    if (unaff_EBX == 0x133) {
      uVar1 = FUN_0041be50(in_stack_00000020,in_stack_00000024);
      return uVar1;
    }
    if (unaff_EBX == 0x102) {
      FUN_00407510();
      iVar2 = FUN_0041b190((int)in_stack_00000020,extraout_EDX);
      if (iVar2 == 0) {
        return 0;
      }
      FUN_00407560();
      uVar1 = switchD_0041b8b2::caseD_a();
      return uVar1;
    }
    in_EAX = unaff_EBX - 0x104;
    if (in_EAX == 0) {
      FUN_0040c360(in_stack_00000020);
      uVar1 = switchD_0041b8b2::caseD_a();
      return uVar1;
    }
  }
  else if (unaff_EBX == 0x204) {
    return 0;
  }
  FUN_004173a0(in_EAX);
  CallWindowProcA(DAT_0043f288,in_stack_00000018,unaff_EBX,(WPARAM)in_stack_00000020,
                  (LPARAM)in_stack_00000024);
  return 1;
}


