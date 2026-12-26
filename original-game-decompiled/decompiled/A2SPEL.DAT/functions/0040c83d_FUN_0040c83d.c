
/* ==== FUN_0040c83d @ 0040c83d ==== 
 * signature: undefined4 __stdcall FUN_0040c83d(HWND param_1, uint param_2, ushort param_3)
 * body: 0040c83d-0040c920
 */

undefined4 FUN_0040c83d(HWND param_1,uint param_2,ushort param_3)

{
  HWND pHVar1;
  UINT UVar2;
  char *pcVar3;
  
  if (param_2 < 0x111) {
    if (param_2 == 0x110) {
      SetWindowTextA(param_1,s_A2_Racer___Beta_test_Instellinge_00443f7c);
      pcVar3 = s_Geen_3D_Acceleratie_00443f9e;
      pHVar1 = GetDlgItem(param_1,1000);
      SetWindowTextA(pHVar1,pcVar3);
      pcVar3 = s_Monster_3D___Righteous_3D_00443fb2;
      pHVar1 = GetDlgItem(param_1,0x3e9);
      SetWindowTextA(pHVar1,pcVar3);
      CheckRadioButton(param_1,1000,0x3e9,1000);
      return 1;
    }
  }
  else if ((param_2 < 0x112) && (param_3 != 0)) {
    if (param_3 < 2) {
      UVar2 = IsDlgButtonChecked(param_1,1000);
      if (UVar2 == 1) {
        DAT_00458c1c = 0;
      }
      UVar2 = IsDlgButtonChecked(param_1,0x3e9);
      if (UVar2 == 1) {
        DAT_00458c1c = 1;
      }
    }
    else if (param_3 != 2) {
      return 0;
    }
    EndDialog(param_1,0);
    return 1;
  }
  return 0;
}


