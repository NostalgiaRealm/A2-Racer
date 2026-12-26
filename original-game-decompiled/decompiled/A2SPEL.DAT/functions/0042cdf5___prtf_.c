
/* ==== __prtf_ @ 0042cdf5 ==== 
 * signature: undefined4 __watcall __prtf_(undefined * param_1, byte * param_2)
 * body: 0042cdf5-0042d193
 */

undefined4 __watcall __prtf_(undefined *param_1,byte *param_2)

{
  int iVar1;
  undefined6 *puVar2;
  byte bVar4;
  byte *pbVar3;
  code *in_ECX;
  char *pcVar5;
  char *extraout_ECX;
  undefined4 *puVar6;
  undefined2 *puVar7;
  ushort *in_EBX;
  bool bVar8;
  ulonglong auStack_134 [32];
  undefined *local_34;
  int iStack_30;
  int iStack_2c;
  int iStack_28;
  undefined4 local_24;
  byte local_20;
  byte bStack_1f;
  char cStack_1e;
  char acStack_1d [5];
  code *local_18;
  undefined1 local_14;
  
  local_14 = 0;
  local_20 = 0;
  local_24 = 0;
  local_34 = param_1;
  local_18 = in_ECX;
  do {
    while( true ) {
      while( true ) {
        while( true ) {
          bVar4 = *param_2;
          if (bVar4 == 0) {
            return local_24;
          }
          param_2 = param_2 + 1;
          if (bVar4 == 0x25) break;
          (*local_18)();
        }
        pbVar3 = getprintspecs_(param_2,(int *)in_EBX);
        bStack_1f = *pbVar3;
        param_2 = pbVar3 + 1;
        if (bStack_1f == 0) {
          return local_24;
        }
        if (bStack_1f == 0x6e) break;
        formstring_(auStack_134,in_EBX,(int *)&local_34);
        if (((local_20 & 8) == 0) && (cStack_1e == ' ')) {
          while (iStack_30 = iStack_30 + -1, -1 < iStack_30) {
            (*local_18)();
          }
        }
        pcVar5 = acStack_1d;
        while (*pcVar5 != '\0') {
          (*local_18)();
          pcVar5 = extraout_ECX;
        }
        while (iVar1 = iStack_28 + -1, iStack_28 != 0) {
          iStack_28 = iVar1;
          (*local_18)();
        }
        iStack_28 = iVar1;
        if (((local_20 & 8) == 0) && (cStack_1e != ' ')) {
          while (iStack_30 = iStack_30 + -1, -1 < iStack_30) {
            (*local_18)();
          }
        }
        if ((bStack_1f == 0x73) || (bStack_1f == 0x53)) {
          if ((local_20 & 0x20) == 0) {
            while (iVar1 = iStack_2c + -1, bVar8 = iStack_2c != 0, iStack_2c = iVar1, bVar8) {
              (*local_18)();
            }
          }
          else {
            while (iVar1 = iStack_2c + -1, bVar8 = iStack_2c != 0, iStack_2c = iVar1, bVar8) {
              (*local_18)();
            }
          }
        }
        else {
          while (iVar1 = iStack_2c + -1, bVar8 = iStack_2c != 0, iStack_2c = iVar1, bVar8) {
            (*local_18)();
          }
        }
        if (((local_20 & 8) != 0) && (0 < iStack_30)) {
          while (iVar1 = iStack_30 + -1, bVar8 = iStack_30 != 0, iStack_30 = iVar1, bVar8) {
            (*local_18)();
          }
        }
      }
      bVar4 = local_20 & 0x80;
      if ((local_20 & 0x20) == 0) break;
      if (bVar4 == 0) {
        if ((local_20 & 0x40) == 0) {
          puVar6 = *(undefined4 **)in_EBX;
          *(undefined4 **)in_EBX = puVar6 + 1;
          puVar6 = (undefined4 *)*puVar6;
        }
        else {
          puVar6 = *(undefined4 **)in_EBX;
          *(undefined4 **)in_EBX = puVar6 + 1;
          puVar6 = (undefined4 *)*puVar6;
        }
LAB_0042cebe:
        *puVar6 = local_24;
      }
      else {
        puVar2 = *(undefined6 **)in_EBX;
        *(undefined6 **)in_EBX = puVar2 + 1;
        puVar6 = (undefined4 *)*puVar2;
LAB_0042cea2:
        *puVar6 = local_24;
      }
    }
    if ((local_20 & 0x10) == 0) {
      if (bVar4 == 0) {
        if ((local_20 & 0x40) == 0) {
          puVar6 = *(undefined4 **)in_EBX;
          *(undefined4 **)in_EBX = puVar6 + 1;
          puVar6 = (undefined4 *)*puVar6;
        }
        else {
          puVar6 = *(undefined4 **)in_EBX;
          *(undefined4 **)in_EBX = puVar6 + 1;
          puVar6 = (undefined4 *)*puVar6;
        }
        goto LAB_0042cebe;
      }
      puVar2 = *(undefined6 **)in_EBX;
      *(undefined6 **)in_EBX = puVar2 + 1;
      puVar6 = (undefined4 *)*puVar2;
      goto LAB_0042cea2;
    }
    if (bVar4 == 0) {
      if ((local_20 & 0x40) == 0) {
        puVar6 = *(undefined4 **)in_EBX;
        *(undefined4 **)in_EBX = puVar6 + 1;
        puVar7 = (undefined2 *)*puVar6;
      }
      else {
        puVar6 = *(undefined4 **)in_EBX;
        *(undefined4 **)in_EBX = puVar6 + 1;
        puVar7 = (undefined2 *)*puVar6;
      }
      *puVar7 = (short)local_24;
    }
    else {
      puVar2 = *(undefined6 **)in_EBX;
      *(undefined6 **)in_EBX = puVar2 + 1;
      *(undefined2 *)*puVar2 = (short)local_24;
    }
  } while( true );
}


