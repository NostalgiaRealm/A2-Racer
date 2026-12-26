
/* ==== fwrite_ @ 00413917 ==== 
 * signature: undefined4 __watcall fwrite_(int * param_1, undefined4 param_2)
 * body: 00413917-00413afc
 */

undefined4 __watcall fwrite_(int *param_1,undefined4 param_2)

{
  byte bVar1;
  uint uVar2;
  bool bVar3;
  undefined4 uVar4;
  DWORD DVar5;
  int *in_ECX;
  int extraout_ECX;
  int iVar6;
  uint uVar7;
  uint extraout_ECX_00;
  int extraout_EDX;
  DWORD extraout_EDX_00;
  undefined4 extraout_EDX_01;
  undefined4 extraout_EDX_02;
  int in_EBX;
  uint uVar8;
  int *piVar9;
  int *piVar10;
  byte bVar11;
  undefined8 uVar12;
  uint uStack_14;
  uint uStack_10;
  
  bVar11 = 0;
  (*(code *)PTR___NullExitRtn__00435f9c)(param_2);
  if ((*(byte *)(extraout_ECX + 0xc) & 2) == 0) {
    iVar6 = extraout_ECX;
    __set_errno_(4,extraout_EDX);
    *(byte *)(iVar6 + 0xc) = *(byte *)(iVar6 + 0xc) | 0x20;
    (*(code *)PTR___NullExitRtn__00435fa0)();
    uVar4 = 0;
  }
  else {
    uStack_10 = in_EBX * extraout_EDX;
    if (uStack_10 == 0) {
      (*(code *)PTR___NullExitRtn__00435fa0)();
      uVar4 = 0;
    }
    else {
      if (*(int *)(extraout_ECX + 8) == 0) {
        __ioalloc_(in_ECX);
      }
      uVar2 = in_ECX[3];
      bVar1 = *(byte *)(in_ECX + 3);
      uStack_14 = 0;
      *(byte *)(in_ECX + 3) = bVar1 & 0xcf;
      if ((bVar1 & 0x40) == 0) {
        bVar3 = false;
        if ((*(byte *)((int)in_ECX + 0xd) & 4) != 0) {
          bVar3 = true;
          *(byte *)((int)in_ECX + 0xd) = *(byte *)((int)in_ECX + 0xd) & 0xfa | 1;
        }
        do {
          param_1 = (int *)((int)param_1 + 1);
          fputc_();
          if ((*(byte *)(in_ECX + 3) & 0x30) != 0) break;
          uStack_14 = uStack_14 + 1;
        } while (uStack_10 != uStack_14);
        if (bVar3) {
          uVar7 = CONCAT22((short)((uint)extraout_EDX_01 >> 0x10),
                           CONCAT11(*(undefined1 *)((int)in_ECX + 0xd),(char)extraout_EDX_01)) &
                  0xfffffaff;
          uVar8 = CONCAT31((int3)(uStack_10 >> 8),(char)(uVar7 >> 8)) | 4;
          *(char *)((int)in_ECX + 0xd) = (char)uVar8;
          __flush_((undefined8 *)in_ECX,uVar7,uVar8);
        }
      }
      else {
        do {
          if ((in_ECX[1] == 0) && ((uint)in_ECX[5] <= uStack_10)) {
            DVar5 = __qwrite_(in_ECX[4],param_1);
            if (DVar5 != 0xffffffff) {
              if (DVar5 != 0) goto LAB_00413a43;
              uVar12 = (*(code *)PTR___SingleThread__00435f98)();
              DVar5 = (DWORD)((ulonglong)uVar12 >> 0x20);
              *(undefined4 *)((int)uVar12 + 4) = 0xc;
            }
            *(byte *)(in_ECX + 3) = *(byte *)(in_ECX + 3) | 0x20;
          }
          else {
            DVar5 = in_ECX[5] - in_ECX[1];
            if (uStack_10 < (uint)(in_ECX[5] - in_ECX[1])) {
              DVar5 = uStack_10;
            }
            piVar9 = param_1;
            piVar10 = (int *)*in_ECX;
            for (uVar7 = DVar5 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
              *piVar10 = *piVar9;
              piVar9 = piVar9 + (uint)bVar11 * -2 + 1;
              piVar10 = piVar10 + (uint)bVar11 * -2 + 1;
            }
            for (uVar7 = DVar5 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
              *(char *)piVar10 = (char)*piVar9;
              piVar9 = (int *)((int)piVar9 + (uint)bVar11 * -2 + 1);
              piVar10 = (int *)((int)piVar10 + (uint)bVar11 * -2 + 1);
            }
            in_ECX[1] = in_ECX[1] + DVar5;
            *(byte *)((int)in_ECX + 0xd) = *(byte *)((int)in_ECX + 0xd) | 0x10;
            *in_ECX = *in_ECX + DVar5;
            if ((in_ECX[1] == in_ECX[5]) || ((*(byte *)((int)in_ECX + 0xd) & 4) != 0)) {
              __flush_((undefined8 *)in_ECX,DVar5,in_ECX[5]);
              DVar5 = extraout_EDX_00;
            }
          }
LAB_00413a43:
          param_1 = (int *)((int)param_1 + DVar5);
          uStack_14 = uStack_14 + DVar5;
          uStack_10 = uStack_10 - DVar5;
        } while ((uStack_10 != 0) && ((*(byte *)(in_ECX + 3) & 0x20) == 0));
      }
      if ((*(byte *)(in_ECX + 3) & 0x20) != 0) {
        uStack_14 = 0;
      }
      in_ECX[3] = in_ECX[3] | uVar2 & 0x30;
      (*(code *)PTR___NullExitRtn__00435fa0)(param_2,param_1);
      uVar4 = (undefined4)(CONCAT44(extraout_EDX_02,uStack_14) / (ulonglong)extraout_ECX_00);
    }
  }
  return uVar4;
}


