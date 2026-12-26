
/* ==== FUN_004184f0 @ 004184f0 ==== 
 * signature: undefined __stdcall FUN_004184f0(uint param_1, uint param_2)
 * body: 004184f0-00418643
 */

void FUN_004184f0(uint param_1,uint param_2)

{
  short *psVar1;
  int iVar2;
  short *psVar3;
  int extraout_EDX;
  int extraout_EDX_00;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int local_10;
  int local_c;
  uint local_8;
  uint local_4;
  
  FUN_00417390();
  iVar6 = 0;
  local_c = 0;
  do {
    iVar4 = *(int *)(*(int *)(DAT_0043f0f4 + 0x68) + 8 + iVar6);
    iVar5 = local_c;
    if (iVar4 != 0) {
      psVar1 = (short *)FUN_004173f0(iVar4,&local_10);
      if (DAT_0043ee30 == 0) {
        iVar7 = 0;
        iVar5 = *(int *)(DAT_0043f0f4 + 0x68);
        iVar2 = *(int *)(iVar6 + iVar5);
        iVar4 = DAT_0043f0f4;
        if (0 < *(int *)(iVar2 + 8)) {
          do {
            iVar2 = 0;
            if (0 < *(int *)(*(int *)(iVar6 + iVar5) + 4)) {
              do {
                if (*(char *)(iVar2 + (int)psVar1) == (char)param_1) {
                  *(undefined1 *)(iVar2 + (int)psVar1) = (undefined1)param_2;
                  iVar4 = DAT_0043f0f4;
                }
                iVar2 = iVar2 + 1;
              } while (iVar2 < *(int *)(*(int *)(*(int *)(iVar4 + 0x68) + iVar6) + 4));
            }
            psVar1 = (short *)((int)psVar1 + local_10);
            iVar5 = *(int *)(iVar4 + 0x68);
            iVar7 = iVar7 + 1;
            iVar2 = *(int *)(iVar6 + iVar5);
          } while (iVar7 < *(int *)(iVar2 + 8));
        }
      }
      else {
        iVar2 = DAT_0043ee30 + -1;
        iVar4 = extraout_EDX;
        if (DAT_0043ee30 + -1 == 0) {
          local_8 = FUN_00411460(param_1,extraout_EDX);
          local_4 = FUN_00411460(local_8,extraout_EDX_00);
          iVar5 = 0;
          iVar4 = *(int *)(DAT_0043f0f4 + 0x68);
          iVar2 = DAT_0043f0f4;
          if (0 < *(int *)(*(int *)(iVar6 + iVar4) + 8)) {
            do {
              iVar7 = 0;
              psVar3 = psVar1;
              if (0 < *(int *)(*(int *)(iVar6 + iVar4) + 4)) {
                do {
                  if (*psVar3 == (short)local_8) {
                    *psVar3 = (short)local_4;
                    iVar2 = DAT_0043f0f4;
                  }
                  psVar3 = psVar3 + 1;
                  iVar7 = iVar7 + 1;
                } while (iVar7 < *(int *)(*(int *)(*(int *)(iVar2 + 0x68) + iVar6) + 4));
              }
              psVar1 = (short *)((int)psVar1 + local_10);
              iVar4 = *(int *)(iVar2 + 0x68);
              iVar5 = iVar5 + 1;
            } while (iVar5 < *(int *)(*(int *)(iVar6 + iVar4) + 8));
          }
        }
      }
      iVar5 = local_c;
      FUN_004174b0(iVar2,iVar4);
    }
    iVar6 = iVar6 + 0xc;
    local_c = iVar5 + 1;
  } while (iVar6 < 0xc00);
  return;
}


