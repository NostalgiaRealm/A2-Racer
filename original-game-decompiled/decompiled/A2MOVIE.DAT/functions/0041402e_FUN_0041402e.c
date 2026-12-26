
/* ==== FUN_0041402e @ 0041402e ==== 
 * signature: undefined FUN_0041402e(void)
 * body: 0041402e-004140e1;004140e3-00414159
 */

void __fastcall FUN_0041402e(int param_1,uint param_2)

{
  char *in_EAX;
  int unaff_EBX;
  int unaff_EBP;
  int unaff_ESI;
  int unaff_EDI;
  char *in_stack_00000018;
  int iStack00000020;
  
  iStack00000020 = *(int *)(param_1 + unaff_EDI);
  if ((param_2 & 1) == 0) {
    FUN_0041ac70();
  }
  else {
    if (DAT_0043ee70 == 0) {
      FUN_00408230(in_EAX);
      in_EAX = in_stack_00000018;
    }
    if ((((DAT_0043ee64 <= unaff_ESI + unaff_EBX) && (unaff_EBX <= DAT_0043ee60)) &&
        (DAT_0043ee68 <= (int)(in_EAX + unaff_EBP))) && (unaff_EBP <= DAT_0043ee5c)) {
      if (unaff_EBP < DAT_0043ee68) {
        in_stack_00000018 = in_EAX + unaff_EBP + -DAT_0043ee68;
        iStack00000020 = iStack00000020 + (DAT_0043ee68 - unaff_EBP) * unaff_ESI;
        unaff_EBP = DAT_0043ee68;
        if ((int)in_stack_00000018 < 1) {
          return;
        }
      }
      if (((int)(in_stack_00000018 + unaff_EBP) <= DAT_0043ee5c) || (0 < DAT_0043ee5c - unaff_EBP))
      {
        if (unaff_EBX < DAT_0043ee64) {
          unaff_ESI = unaff_ESI - (DAT_0043ee64 - unaff_EBX);
          iStack00000020 = iStack00000020 + (DAT_0043ee64 - unaff_EBX);
          unaff_EBX = DAT_0043ee64;
          if (unaff_ESI < 1) {
            return;
          }
        }
        if ((unaff_ESI + unaff_EBX <= DAT_0043ee60) || (0 < DAT_0043ee60 - unaff_EBX)) {
          FUN_0041ac70();
          return;
        }
      }
    }
  }
  return;
}


