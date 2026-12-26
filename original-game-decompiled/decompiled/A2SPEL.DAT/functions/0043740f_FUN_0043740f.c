
/* ==== FUN_0043740f @ 0043740f ==== 
 * signature: int __watcall FUN_0043740f(undefined4 param_1, byte * param_2)
 * body: 0043740f-0043740f
 */

int __watcall FUN_0043740f(int param_1,byte *param_2)

{
  byte bVar1;
  uint uVar2;
  byte *pbVar3;
  int iVar4;
  char *pcVar5;
  uint uVar6;
  int iStack_14;
  
  iStack_14 = 0;
  *(byte *)(param_1 + 0x10) = *(byte *)(param_1 + 0x10) & 0xfd;
  do {
    pbVar3 = param_2 + 1;
    uVar6 = (uint)*param_2;
    if (uVar6 == 0) goto code_r0x00437636;
    if (((&DAT_004574f4)[(byte)(*param_2 + 1)] & 2) == 0) {
      if (uVar6 == 0x25) {
        pbVar3 = (byte *)func_0x00437656();
        bVar1 = *pbVar3;
        if (bVar1 != 0) {
          pbVar3 = pbVar3 + 1;
        }
        if (bVar1 < 0x65) {
          if (bVar1 < 0x58) {
            if (bVar1 < 0x45) {
              if ((bVar1 == 0x25) && (iVar4 = func_0x00437400(), iVar4 != 0x25))
              goto code_r0x0043747f;
            }
            else if ((bVar1 < 0x46) || (bVar1 == 0x47)) goto code_r0x00437593;
          }
          else {
            if (bVar1 < 0x59) goto code_r0x0043755a;
            if (bVar1 < 99) {
              if (bVar1 != 0x5b) goto code_r0x004375f6;
              iVar4 = func_0x004379e3();
            }
            else {
              if (99 < bVar1) goto code_r0x0043755a;
              iVar4 = func_0x0043778a();
            }
code_r0x004375bf:
            if (iVar4 < 1) goto code_r0x00437636;
            if ((*(byte *)(param_1 + 0x10) & 1) != 0) {
              iStack_14 = iStack_14 + 1;
            }
          }
        }
        else {
          if (bVar1 < 0x68) {
code_r0x00437593:
            iVar4 = func_0x00437add();
            goto code_r0x004375bf;
          }
          if (bVar1 < 0x70) {
            if (bVar1 < 0x6e) {
              if (bVar1 == 0x69) goto code_r0x0043755a;
            }
            else {
              if (0x6e < bVar1) {
code_r0x0043755a:
                iVar4 = func_0x00437df4();
                goto code_r0x004375bf;
              }
              func_0x00437942();
            }
          }
          else {
            if (bVar1 < 0x71) goto code_r0x0043755a;
            if (bVar1 < 0x75) {
              if (bVar1 == 0x73) {
                iVar4 = func_0x0043781f();
                goto code_r0x004375bf;
              }
            }
            else if ((bVar1 < 0x76) || (bVar1 == 0x78)) goto code_r0x0043755a;
          }
        }
      }
      else {
        uVar2 = func_0x00437400();
        if (uVar2 != uVar6) {
code_r0x0043747f:
          if ((*(byte *)(param_1 + 0x10) & 2) == 0) {
            func_0x00437407();
          }
          goto code_r0x00437636;
        }
      }
    }
    else {
      func_0x0043774b();
    }
code_r0x004375f6:
    param_2 = pbVar3;
  } while ((*(byte *)(param_1 + 0x10) & 2) == 0);
  if ((*pbVar3 == 0x25) && (pcVar5 = (char *)func_0x00437656(pbVar3 + 1), *pcVar5 == 'n')) {
    func_0x00437942(pcVar5);
  }
code_r0x00437636:
  if ((iStack_14 == 0) && ((*(byte *)(param_1 + 0x10) & 2) != 0)) {
    iStack_14 = -1;
  }
  return iStack_14;
}


