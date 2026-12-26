
/* ==== fread_ @ 00413718 ==== 
 * signature: uint __watcall fread_(int * param_1, uint param_2)
 * body: 00413718-00413916
 */

uint __watcall fread_(int *param_1,uint param_2)

{
  char *pcVar1;
  char cVar2;
  DWORD DVar3;
  undefined8 *puVar4;
  int *in_ECX;
  int extraout_ECX;
  int iVar5;
  int extraout_EDX;
  uint uVar6;
  int *extraout_EDX_00;
  int *extraout_EDX_01;
  int in_EBX;
  uint uVar7;
  int *piVar8;
  int *piVar9;
  byte bVar10;
  int *piStack_18;
  uint uStack_14;
  uint uStack_10;
  
  bVar10 = 0;
  (*(code *)PTR___NullExitRtn__00435f9c)();
  if ((*(byte *)(extraout_ECX + 0xc) & 1) == 0) {
    iVar5 = extraout_ECX;
    __set_errno_(4,extraout_EDX);
    *(byte *)(iVar5 + 0xc) = *(byte *)(iVar5 + 0xc) | 0x20;
    (*(code *)PTR___NullExitRtn__00435fa0)();
    return 0;
  }
  uVar7 = in_EBX * extraout_EDX;
  if (uVar7 == 0) {
    (*(code *)PTR___NullExitRtn__00435fa0)();
    return 0;
  }
  if (*(int *)(extraout_ECX + 8) == 0) {
    __ioalloc_(in_ECX);
  }
  uStack_14 = 0;
  piStack_18 = param_1;
  uStack_10 = uVar7;
  if ((*(byte *)(in_ECX + 3) & 0x40) == 0) {
    piVar8 = (int *)(uVar7 + (int)param_1);
    do {
      if ((in_ECX[1] == 0) &&
         (puVar4 = __fill_buffer_((undefined8 *)in_ECX,param_1,piVar8), param_1 = extraout_EDX_00,
         puVar4 == (undefined8 *)0x0)) break;
      pcVar1 = (char *)*in_ECX;
      in_ECX[1] = in_ECX[1] + -1;
      *in_ECX = (int)(pcVar1 + 1);
      cVar2 = *pcVar1;
      if (cVar2 == '\r') {
        if ((in_ECX[1] == 0) &&
           (puVar4 = __fill_buffer_((undefined8 *)in_ECX,param_1,piVar8), param_1 = extraout_EDX_01,
           puVar4 == (undefined8 *)0x0)) break;
        pcVar1 = (char *)*in_ECX;
        in_ECX[1] = in_ECX[1] + -1;
        *in_ECX = (int)(pcVar1 + 1);
        cVar2 = *pcVar1;
      }
      if (cVar2 == '\x1a') goto LAB_00413848;
      *(char *)param_1 = cVar2;
      uStack_14 = uStack_14 + 1;
      param_1 = (int *)((int)param_1 + 1);
    } while (param_1 != piVar8);
  }
  else {
    do {
      while( true ) {
        uVar6 = in_ECX[1];
        if (uVar6 != 0) {
          if (uStack_10 < uVar6) {
            uVar6 = uStack_10;
          }
          piVar8 = (int *)*in_ECX;
          piVar9 = piStack_18;
          for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
            *piVar9 = *piVar8;
            piVar8 = piVar8 + (uint)bVar10 * -2 + 1;
            piVar9 = piVar9 + (uint)bVar10 * -2 + 1;
          }
          for (uVar7 = uVar6 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
            *(char *)piVar9 = (char)*piVar8;
            piVar8 = (int *)((int)piVar8 + (uint)bVar10 * -2 + 1);
            piVar9 = (int *)((int)piVar9 + (uint)bVar10 * -2 + 1);
          }
          piStack_18 = (int *)((int)piStack_18 + uVar6);
          uVar7 = uStack_14 + uVar6;
          uStack_10 = uStack_10 - uVar6;
          *in_ECX = *in_ECX + uVar6;
          in_ECX[1] = in_ECX[1] - uVar6;
          uStack_14 = uVar7;
        }
        if (uStack_10 == 0) goto LAB_004138fc;
        if ((uStack_10 < (uint)in_ECX[5]) && ((*(byte *)((int)in_ECX + 0xd) & 4) == 0)) break;
        in_ECX[1] = 0;
        *in_ECX = in_ECX[2];
        DVar3 = __qread_();
        if (DVar3 == 0xffffffff) {
          *(byte *)(in_ECX + 3) = *(byte *)(in_ECX + 3) | 0x20;
          goto LAB_004138fc;
        }
        if (DVar3 == 0) goto LAB_00413848;
        piStack_18 = (int *)((int)piStack_18 + DVar3);
        uVar7 = uStack_10 - DVar3;
        uStack_14 = uStack_14 + DVar3;
        uStack_10 = uVar7;
      }
      puVar4 = __fill_buffer_((undefined8 *)in_ECX,uVar6,uVar7);
    } while (puVar4 != (undefined8 *)0x0);
  }
LAB_004138fc:
  (*(code *)PTR___NullExitRtn__00435fa0)();
  return uStack_14 / param_2;
LAB_00413848:
  *(byte *)(in_ECX + 3) = *(byte *)(in_ECX + 3) | 0x10;
  goto LAB_004138fc;
}


