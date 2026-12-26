
/* ==== write_ini_value_setting @ 0040137e ==== 
 * signature: undefined write_ini_value_setting(void)
 * body: 0040137e-004013ce;004013d0-00401402;00401404-00401447
 */

undefined *
write_ini_value_setting
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int param_5)

{
  char cVar1;
  undefined4 *in_EAX;
  char *pcVar2;
  undefined *puVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  undefined *puVar7;
  int *unaff_ESI;
  
  FUN_00401520(in_EAX);
  puVar7 = (undefined *)0x0;
  if (param_5 == 0) {
    pcVar2 = (char *)Ordinal_36(0);
    cVar1 = (char)pcVar2;
  }
  else {
    pcVar2 = (char *)Ordinal_36(param_5);
    cVar1 = (char)pcVar2;
  }
  if (cVar1 == '\0') {
    FUN_00408230(pcVar2);
  }
  puVar3 = (undefined *)FUN_00401330(unaff_ESI,param_3);
  if (puVar3 == puVar7) {
    puVar3 = (undefined *)unaff_ESI[4];
    if (puVar3 != puVar7) {
      if (puVar3 == (undefined *)0x1) {
        puVar3 = (undefined *)FUN_00408060((char *)((int)unaff_ESI + 0x31));
        puVar3 = (undefined *)FUN_0041e420(puVar3);
      }
      if ((undefined *)unaff_ESI[4] != puVar7) {
        puVar3 = (undefined *)FUN_0041e420(puVar3);
        unaff_ESI[4] = (int)puVar7;
      }
    }
    uVar4 = FUN_0041e530((uint)puVar3);
    unaff_ESI[1] = uVar4;
    unaff_ESI[2] = 0x14;
    unaff_ESI[3] = (int)puVar7;
    iVar5 = FUN_0041e530(uVar4);
    unaff_ESI[5] = iVar5;
    FUN_00408060((char *)unaff_ESI[2]);
    unaff_ESI[4] = 1;
    iVar5 = 0;
    do {
      iVar6 = iVar5 + 1;
      *(char *)(iVar5 + unaff_ESI[5]) = (char)puVar7;
      iVar5 = iVar6;
    } while (iVar6 < 0x14);
    FUN_00401870(unaff_ESI,1,0x1b);
    FUN_00401870(unaff_ESI,1,0xd);
    FUN_00401870(unaff_ESI,1,0x20);
    FUN_00401870(unaff_ESI,1,1);
    iVar5 = *unaff_ESI;
    *(undefined **)((int)unaff_ESI + 0x44a) = puVar7;
    *(undefined **)((int)unaff_ESI + 0x44e) = puVar7;
    *(undefined4 *)((int)unaff_ESI + 0x456) = *(undefined4 *)(iVar5 + 8);
    *(undefined4 *)((int)unaff_ESI + 0x452) = *(undefined4 *)(iVar5 + 4);
    (**(code **)(*(int *)((int)unaff_ESI + 0x46a) + 0x18))
              (*(undefined4 *)(iVar5 + 4),*(undefined4 *)(iVar5 + 8));
    *(undefined **)((int)unaff_ESI + 0x572) = &DAT_0043e32c;
    *(undefined **)((int)unaff_ESI + 0x45a) = puVar7;
    *(undefined **)((int)unaff_ESI + 0x45e) = puVar7;
    *(undefined4 *)((int)unaff_ESI + 0x466) = DAT_0043e338;
    *(undefined4 *)((int)unaff_ESI + 0x462) = DAT_0043e33c;
    *(undefined4 *)((int)unaff_ESI + 0x576) = 1;
    puVar3 = (undefined *)0x0;
  }
  return puVar3;
}


