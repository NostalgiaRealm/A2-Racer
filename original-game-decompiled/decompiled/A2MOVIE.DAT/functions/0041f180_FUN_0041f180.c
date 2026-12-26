
/* ==== FUN_0041f180 @ 0041f180 ==== 
 * signature: undefined __watcall FUN_0041f180(PEXCEPTION_RECORD param_1, PVOID param_2, undefined4 param_3, undefined4 param_4, int param_5, char param_6, PVOID param_7, PVOID param_8)
 * body: 0041f180-0041f42f
 */

void __watcall
FUN_0041f180(PEXCEPTION_RECORD param_1,PVOID param_2,undefined4 param_3,undefined4 param_4,
            int param_5,char param_6,PVOID param_7,PVOID param_8)

{
  byte bVar1;
  bool bVar2;
  undefined3 extraout_var;
  byte *pbVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  byte *pbVar8;
  byte *pbVar9;
  undefined3 in_stack_00000009;
  int in_stack_00000014;
  char in_stack_00000018;
  int in_stack_0000001c;
  uint local_20;
  int *local_1c;
  int local_18;
  int local_14;
  int local_10;
  uint local_c;
  int *local_8;
  int local_4;
  
  iVar7 = *(int *)((int)_param_6 + 8);
  local_10 = iVar7;
  if ((iVar7 < -1) || (*(int *)(in_stack_00000014 + 4) <= iVar7)) {
    FUN_0041fb90();
  }
  piVar5 = (int *)param_5;
  if (*(int *)param_5 == -0x1f928c9d) {
    if (((*(int *)(param_5 + 0x10) == 3) && (*(int *)(param_5 + 0x14) == 0x19930520)) &&
       (*(int *)(param_5 + 0x1c) == 0)) {
      if (DAT_0043f580 == (int *)0x0) {
        return;
      }
      param_5 = (int)DAT_0043f580;
      param_7 = DAT_0043f584;
      piVar5 = DAT_0043f580;
      bVar2 = FUN_004236c0(DAT_0043f580,(UINT_PTR)DAT_0043f584);
      if (CONCAT31(extraout_var,bVar2) == 0) {
        FUN_0041fb90();
      }
      if (*piVar5 != -0x1f928c9d) goto LAB_0041f3eb;
      if (((piVar5[4] == 3) && (piVar5[5] == 0x19930520)) && (piVar5[7] == 0)) {
        FUN_0041fb90();
      }
    }
    if (((*piVar5 == -0x1f928c9d) && (piVar5[4] == 3)) && (piVar5[5] == 0x19930520)) {
      local_1c = (int *)FUN_0041e0b0(in_stack_00000014,in_stack_0000001c,(int)piVar5,&local_20,
                                     (uint *)in_stack_00000014);
      if (local_20 < local_c) {
        do {
          if ((*local_1c <= iVar7) && (iVar7 <= local_1c[1])) {
            local_14 = local_1c[3];
            pbVar9 = (byte *)local_1c[4];
            if (0 < local_14) {
              local_8 = *(int **)(piVar5[7] + 0xc) + 1;
              local_4 = **(int **)(piVar5[7] + 0xc);
              do {
                local_18 = local_4;
                if (0 < local_4) {
                  iVar7 = *(int *)(pbVar9 + 4);
                  piVar6 = local_8;
                  do {
                    if ((iVar7 == 0) || (pbVar3 = (byte *)(iVar7 + 8), *(char *)(iVar7 + 8) == '\0')
                       ) {
LAB_0041f344:
                      bVar2 = true;
                    }
                    else {
                      iVar4 = *(int *)((byte *)*piVar6 + 4);
                      if (iVar7 == iVar4) {
LAB_0041f31f:
                        if (((((*(byte *)*piVar6 & 2) == 0) || ((*pbVar9 & 8) != 0)) &&
                            (((*(uint *)piVar5[7] & 1) == 0 || ((*pbVar9 & 1) != 0)))) &&
                           (((*(uint *)piVar5[7] & 2) == 0 || ((*pbVar9 & 2) != 0))))
                        goto LAB_0041f344;
                        bVar2 = false;
                      }
                      else {
                        pbVar8 = (byte *)(iVar4 + 8);
                        do {
                          bVar1 = *pbVar3;
                          bVar2 = bVar1 < *pbVar8;
                          if (bVar1 != *pbVar8) {
LAB_0041f302:
                            iVar4 = (1 - (uint)bVar2) - (uint)(bVar2 != 0);
                            goto LAB_0041f307;
                          }
                          if (bVar1 == 0) break;
                          bVar1 = pbVar3[1];
                          bVar2 = bVar1 < pbVar8[1];
                          if (bVar1 != pbVar8[1]) goto LAB_0041f302;
                          pbVar3 = pbVar3 + 2;
                          pbVar8 = pbVar8 + 2;
                        } while (bVar1 != 0);
                        iVar4 = 0;
LAB_0041f307:
                        piVar5 = (int *)param_5;
                        if (iVar4 == 0) goto LAB_0041f31f;
                        bVar2 = false;
                      }
                    }
                    if (bVar2) {
                      FUN_0041f5e0(param_8,_param_6,piVar5,param_7,(int)piVar5,_param_6,param_7,
                                   param_8,in_stack_00000014,pbVar9);
                      iVar7 = local_10;
                      goto LAB_0041f3b4;
                    }
                    piVar6 = piVar6 + 1;
                    local_18 = local_18 + -1;
                  } while (0 < local_18);
                }
                local_14 = local_14 + -1;
                pbVar9 = pbVar9 + 0x10;
                iVar7 = local_10;
              } while (0 < local_14);
            }
          }
LAB_0041f3b4:
          local_20 = local_20 + 1;
          local_1c = local_1c + 5;
        } while (local_20 < local_c);
      }
      if (in_stack_00000018 == '\0') {
        return;
      }
      FUN_0041fa00(CONCAT31((int3)((uint)local_1c >> 8),in_stack_00000018));
      return;
    }
  }
LAB_0041f3eb:
  if (in_stack_00000018 != '\0') {
    FUN_0041fb00();
    return;
  }
  FUN_0041f430(param_8,_param_6,piVar5,param_7,(int)piVar5,(int)_param_6,param_7,param_8);
  return;
}


