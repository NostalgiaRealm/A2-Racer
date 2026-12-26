
/* ==== FUN_0040f377 @ 0040f377 ==== 
 * signature: undefined __watcall FUN_0040f377(void)
 * body: 0040f377-0040f398;0040f39a-0040f3c4;0040f3c6-0040f3f3;0040f3f5-0040f434;0040f436-0040f489;0040f48b-0040f49e;0040f4a0-0040f4db;0040f4e1-0040f534
 */

char * __watcall
FUN_0040f377(LPCSTR param_1,undefined4 param_2,undefined4 param_3,int *param_4,int *param_5,
            uint param_6)

{
  char *pcVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  int *extraout_ECX;
  uint extraout_EDX;
  uint extraout_EDX_00;
  uint extraout_EDX_01;
  uint uVar5;
  int iVar6;
  int iVar7;
  undefined1 uStack_49;
  int *piStack_48;
  int iStack_44;
  int *piStack_40;
  uint uStack_3c;
  char acStack_38 [16];
  int iStack_28;
  int iStack_24;
  char *pcStack_20;
  short sStack_1a;
  
  uVar5 = param_6;
  piStack_48 = FUN_0040cb00(param_1);
  if (piStack_48 == (int *)0x0) {
    FUN_00408060((char *)0x0);
    return (char *)0x3e8;
  }
  pcVar1 = (char *)FUN_0041e6b0(acStack_38,extraout_EDX,uVar5,param_4);
  pcVar1 = (char *)FUN_0041e6b0(pcVar1,extraout_EDX_00,uVar5,&iStack_28);
  pcVar1 = (char *)FUN_00408060(pcVar1);
  FUN_00408060(pcVar1);
  pcVar1 = (char *)FUN_00408060(pcStack_20);
  pcVar1 = (char *)FUN_00408060(pcVar1);
  if (sStack_1a != 0x18) {
    pcVar1 = (char *)FUN_00408230(pcVar1);
  }
  if ((iStack_24 < 0) || (0x800 < iStack_24)) {
    FUN_00408230(pcVar1);
  }
  if (((int)pcStack_20 < 0) || (0x800 < (int)pcStack_20)) {
    FUN_00408230(pcStack_20);
  }
  if ((param_5[2] == 0) &&
     (pcVar1 = (char *)(**(code **)(*param_5 + 0x18))(iStack_24,pcStack_20), pcVar1 != (char *)0x0))
  {
    FUN_00408060(pcVar1);
    return pcVar1;
  }
  iVar2 = FUN_004052f0((int)param_5);
  piVar4 = (int *)((param_5[3] + -1) * iStack_44);
  uVar5 = iVar2 + (int)piVar4;
  piStack_40 = (int *)0x0;
  iVar2 = iStack_24;
  if (0 < (int)pcStack_20) {
    do {
      iVar7 = 0;
      iVar6 = 0;
      if (0 < iVar2) {
        do {
          pcVar1 = (char *)FUN_0041e6b0((char *)&uStack_3c,(uint)piStack_48,uVar5,piVar4);
          FUN_0041e6b0(pcVar1,(uint)&uStack_49,uVar5,piStack_48);
          FUN_0041e6b0((char *)piStack_48,extraout_EDX_01,uVar5,(int *)&param_6);
          if ((*(byte *)(piStack_48 + 3) & 0x20) != 0) {
            return (char *)0x3e9;
          }
          uVar3 = FUN_0040d310(param_5 + 8,
                               (uint)CONCAT11((undefined1)param_6,uStack_49) << 8 | uStack_3c & 0xff
                              );
          iVar2 = FUN_0040d250(param_5 + 8,(undefined4 *)(iVar7 + uVar5),uVar3);
          iVar7 = iVar7 + iVar2;
          iVar6 = iVar6 + 1;
          iVar2 = iStack_24;
          piVar4 = extraout_ECX;
        } while (iVar6 < iStack_24);
      }
      uVar5 = uVar5 - iStack_44;
      piVar4 = (int *)((int)piStack_40 + 1);
      piStack_40 = piVar4;
    } while ((int)piVar4 < (int)pcStack_20);
  }
  piVar4 = (int *)FUN_00405360(param_5,uVar5);
  FUN_0040cc70(piVar4);
  return (char *)0x0;
}


