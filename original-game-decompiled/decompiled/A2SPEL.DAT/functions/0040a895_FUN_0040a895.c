
/* ==== FUN_0040a895 @ 0040a895 ==== 
 * signature: int __watcall FUN_0040a895(undefined4 param_1, int param_2)
 * body: 0040a895-0040a8f9;0040a8fd-0040a91a;0040a91e-0040ad3a
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 0040a8fa-0040a8fc 0040a91b-0040a91d
 */

int __watcall FUN_0040a895(int param_1,int param_2)

{
  float fVar1;
  float fVar2;
  undefined4 uVar3;
  uint uVar4;
  float fVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  float *pfVar9;
  int in_EBX;
  int iVar10;
  float local_e0 [6];
  float local_c8 [3];
  float local_bc [3];
  undefined4 local_b0;
  undefined4 local_a8;
  float local_a4 [6];
  float local_8c [3];
  float local_80 [3];
  float local_74;
  float local_6c;
  float local_68 [3];
  float local_5c [3];
  undefined1 local_50 [12];
  float local_44 [3];
  float local_38 [6];
  float local_20;
  int local_1c;
  undefined4 local_18;
  int local_14;
  
  pfVar9 = local_e0;
  uVar4 = *(uint *)(DAT_00476774 + 0x37 + param_1 * 0x4b);
  iVar10 = *(int *)(DAT_00476774 + 0x37 + param_2 * 0x4b);
  local_18 = 0;
  if (((int)uVar4 < 0) || ((int)DAT_0047300c < (int)uVar4)) {
                    /* WARNING: Subroutine does not return */
    fatal_exit(DAT_0047300c,iVar10,uVar4,(byte *)0x0);
  }
  if ((-1 < iVar10) && (iVar10 <= (int)DAT_0047300c)) {
    iVar8 = uVar4 * 0x100;
    iVar10 = iVar10 * 0x100;
    fVar1 = *(float *)(DAT_00473008 + 4 + iVar10) -
            (*(float *)(iVar8 + 4 + DAT_00473008) + *(float *)(iVar8 + 0xf4 + DAT_00473008));
    fVar5 = *(float *)(DAT_00473008 + 0xc + iVar10) -
            (*(float *)(iVar8 + 0xc + DAT_00473008) + *(float *)(iVar8 + 0xf8 + DAT_00473008));
    fVar2 = *(float *)(iVar8 + 0x54 + DAT_00473008) + *(float *)(DAT_00473008 + 0x54 + iVar10);
    if (fVar5 * fVar5 + fVar1 * fVar1 <= fVar2 * fVar2) {
      local_1c = 1;
      iVar6 = 0;
      local_14 = in_EBX;
      do {
        fVar1 = *(float *)(DAT_00473008 + iVar8 + 0x58 + iVar6);
        fVar2 = *(float *)(DAT_00473008 + iVar8 + 0xf4);
        *(undefined4 *)((int)local_a4 + iVar6 + 4) = 0;
        *(float *)((int)local_a4 + iVar6) = fVar1 + fVar2;
        *(float *)((int)local_a4 + iVar6 + 8) =
             *(float *)(DAT_00473008 + iVar8 + 0x60 + iVar6) +
             *(float *)(DAT_00473008 + iVar8 + 0xf8);
        uVar3 = *(undefined4 *)(DAT_00473008 + iVar10 + 0x58 + iVar6);
        *(undefined4 *)((int)local_e0 + iVar6 + 4) = 0;
        *(undefined4 *)((int)local_e0 + iVar6) = uVar3;
        iVar7 = iVar6 + 0xc;
        *(undefined4 *)((int)local_e0 + iVar6 + 8) =
             *(undefined4 *)(DAT_00473008 + iVar10 + 0x54 + iVar7);
        iVar6 = iVar7;
      } while (iVar7 != 0x30);
      local_74 = *(float *)(iVar8 + 4 + DAT_00473008) + *(float *)(iVar8 + 0xf4 + DAT_00473008);
      local_6c = *(float *)(iVar8 + 0xc + DAT_00473008) + *(float *)(iVar8 + 0xf8 + DAT_00473008);
      local_b0 = *(undefined4 *)(iVar10 + DAT_00473008 + 4);
      local_a8 = *(undefined4 *)(iVar10 + DAT_00473008 + 0xc);
      FUN_00422f84(local_38,local_a4 + 3);
      FUN_00422f84(local_5c,local_8c);
      FUN_00422f84(local_44,local_80);
      FUN_00422f84(local_68,local_a4);
      for (iVar10 = 0; iVar10 < 5; iVar10 = iVar10 + 1) {
        FUN_00422f84(local_50,pfVar9);
        FUN_0040bcaf(&local_20,local_38);
        if (0.0 <= local_20) {
          FUN_00422f84(local_50,pfVar9);
          FUN_0040bcaf(&local_20,local_44);
          if (0.0 <= local_20) {
            FUN_00422f84(local_50,pfVar9);
            FUN_0040bcaf(&local_20,local_5c);
            if (0.0 <= local_20) {
              FUN_00422f84(local_50,pfVar9);
              FUN_0040bcaf(&local_20,local_68);
              if (0.0 <= local_20) {
                local_1c = 2;
                if (local_14 == 0) {
                  return 2;
                }
                FUN_00409cfc(param_1,param_2);
              }
            }
          }
        }
        pfVar9 = pfVar9 + 3;
      }
      if (local_1c != 2) {
        FUN_00422f84(local_38,local_e0 + 3);
        FUN_00422f84(local_5c,local_c8);
        pfVar9 = local_a4;
        FUN_00422f84(local_44,local_bc);
        FUN_00422f84(local_68,local_e0);
        for (iVar10 = 0; iVar10 < 5; iVar10 = iVar10 + 1) {
          FUN_00422f84(local_50,pfVar9);
          FUN_0040bcaf(&local_20,local_38);
          if (0.0 <= local_20) {
            FUN_00422f84(local_50,pfVar9);
            FUN_0040bcaf(&local_20,local_44);
            if (0.0 <= local_20) {
              FUN_00422f84(local_50,pfVar9);
              FUN_0040bcaf(&local_20,local_5c);
              if (0.0 <= local_20) {
                FUN_00422f84(local_50,pfVar9);
                FUN_0040bcaf(&local_20,local_68);
                if (0.0 <= local_20) {
                  local_1c = 2;
                  if (local_14 == 0) {
                    return 2;
                  }
                  FUN_00409cfc(param_1,param_2);
                }
              }
            }
          }
          pfVar9 = pfVar9 + 3;
        }
      }
    }
    else {
      local_1c = 0;
    }
    return local_1c;
  }
                    /* WARNING: Subroutine does not return */
  fatal_exit((longlong *)(param_2 * 0x4b),iVar10,uVar4,(byte *)0x0);
}


