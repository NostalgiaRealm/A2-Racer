
/* ==== FUN_00423cd0 @ 00423cd0 ==== 
 * signature: BOOL __watcall FUN_00423cd0(DWORD param_1, LPCSTR param_2, int param_3, LPWORD param_4, UINT param_5, LCID param_6, int param_7)
 * body: 00423cd0-00423e07
 */

BOOL __watcall
FUN_00423cd0(DWORD param_1,LPCSTR param_2,int param_3,LPWORD param_4,UINT param_5,LCID param_6,
            int param_7)

{
  BOOL BVar1;
  int iVar2;
  LPCWSTR lpWideCharStr;
  undefined *puVar3;
  int extraout_EDX;
  LPWORD in_stack_00000010;
  UINT in_stack_00000014;
  LCID in_stack_00000018;
  int in_stack_0000001c;
  undefined4 uStack_4;
  
  uStack_4 = param_4;
  if (DAT_0043f918 == 0) {
    BVar1 = GetStringTypeW(1,L"",1,(LPWORD)((int)&uStack_4 + 2));
    if (BVar1 == 0) {
      BVar1 = GetStringTypeA(0,1,"",1,(LPWORD)((int)&uStack_4 + 2));
      if (BVar1 == 0) {
        return 0;
      }
      DAT_0043f918 = 2;
    }
    else {
      DAT_0043f918 = 1;
    }
  }
  if (DAT_0043f918 == 2) {
    if (in_stack_00000018 == 0) {
      in_stack_00000018 = DAT_0043f8f8;
    }
    BVar1 = GetStringTypeA(in_stack_00000018,param_5,(LPCSTR)param_6,param_7,in_stack_00000010);
    return BVar1;
  }
  in_stack_00000018 = DAT_0043f918;
  if (DAT_0043f918 == 1) {
    in_stack_00000018 = 0;
    if (in_stack_00000014 == 0) {
      in_stack_00000014 = DAT_0043f908;
    }
    iVar2 = MultiByteToWideChar(in_stack_00000014,(-(uint)(in_stack_0000001c != 0) & 8) + 1,
                                (LPCSTR)param_6,param_7,(LPWSTR)0x0,0);
    if (iVar2 != 0) {
      lpWideCharStr = (LPCWSTR)FUN_00425da0(iVar2,extraout_EDX);
      if (lpWideCharStr != (LPCWSTR)0x0) {
        iVar2 = MultiByteToWideChar(in_stack_00000014,1,(LPCSTR)param_6,param_7,lpWideCharStr,iVar2)
        ;
        if (iVar2 != 0) {
          puVar3 = (undefined *)GetStringTypeW(param_5,lpWideCharStr,iVar2,in_stack_00000010);
          FUN_0041ed70(puVar3);
          return (BOOL)puVar3;
        }
      }
    }
    FUN_0041ed70((undefined *)0x0);
  }
  return in_stack_00000018;
}


