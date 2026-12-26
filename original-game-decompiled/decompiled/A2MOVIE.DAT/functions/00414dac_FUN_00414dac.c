
/* ==== FUN_00414dac @ 00414dac ==== 
 * signature: undefined __watcall FUN_00414dac(int * param_1, int param_2)
 * body: 00414dac-00414edf
 */

void __watcall FUN_00414dac(int *param_1,int param_2)

{
  int iVar1;
  bool bVar2;
  HWND hWnd;
  int iVar3;
  int iVar4;
  char *pcVar5;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  uint extraout_EDX;
  uint extraout_EDX_00;
  uint uVar6;
  int iVar7;
  int *in_stack_00000004;
  int in_stack_00000008;
  
  iVar7 = 0;
  FUN_00407600();
  hWnd = GetFocus();
  SetFocus(DAT_0043ea20);
  FUN_00412e00(in_stack_00000008,DAT_0042ec7c,iVar7,DAT_0042ec80,iVar7,in_stack_00000008,(byte)iVar7
              );
  iVar3 = FUN_0040be40();
  iVar4 = iVar3;
  if (iVar3 == 0) {
    iVar4 = FUN_00408230((char *)0x0);
  }
  iVar1 = *in_stack_00000004;
  do {
    if ((iVar1 == -1) || (iVar7 != 0)) {
      FUN_004027d0(iVar4);
      FUN_00412e00(DAT_0042ec80,in_stack_00000008,iVar7,DAT_0042ec7c,in_stack_00000008,0,0);
      SetFocus(hWnd);
      FUN_004075c0();
      return;
    }
    FUN_00414b70(iVar4);
    pcVar5 = (char *)*in_stack_00000004;
    if (((int)pcVar5 < 0) || (uVar6 = extraout_EDX, iVar3 < (int)pcVar5)) {
      pcVar5 = (char *)FUN_00408230(pcVar5);
      uVar6 = extraout_EDX_00;
    }
    iVar4 = FUN_00403a60(pcVar5,uVar6);
    iVar4 = FUN_0040c120(iVar4);
    bVar2 = FUN_00402730(iVar4);
    iVar4 = CONCAT31(extraout_var,bVar2);
    while (iVar4 != 0) {
      iVar4 = FUN_00414ee0();
      if (iVar4 != 0) {
        iVar7 = 1;
        break;
      }
      bVar2 = FUN_00402730(0);
      iVar4 = CONCAT31(extraout_var_00,bVar2);
    }
    iVar4 = in_stack_00000004[2];
    in_stack_00000004 = in_stack_00000004 + 2;
    iVar1 = iVar4;
  } while( true );
}


