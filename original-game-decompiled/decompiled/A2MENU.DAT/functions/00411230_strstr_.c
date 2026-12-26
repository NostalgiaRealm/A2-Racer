
/* ==== strstr_ @ 00411230 ==== 
 * signature: undefined8 __watcall strstr_(undefined8 * __return_storage_ptr__, undefined4 param_1, byte * param_2)
 * body: 00411230-004112ed
 */

/* WARNING: Instruction at (ram,0x004112b6) overlaps instruction at (ram,0x004112b4)
    */

undefined8 * __watcall strstr_(undefined8 *__return_storage_ptr__,byte *param_1,byte *param_2)

{
  byte bVar1;
  int iVar2;
  char *pcVar3;
  uint uVar4;
  byte *pbVar5;
  byte *pbVar6;
  byte *pbVar7;
  byte *pbVar8;
  char *pcVar9;
  char *pcVar10;
  byte *pbVar11;
  bool bVar12;
  bool bVar13;
  
  if (*param_1 != 0) {
    if (param_1[1] == 0) {
      do {
        if (*(byte *)__return_storage_ptr__ == *param_1) {
          return (undefined8 *)(byte *)__return_storage_ptr__;
        }
        if (*(byte *)__return_storage_ptr__ == 0) break;
        bVar1 = *(byte *)((int)__return_storage_ptr__ + 1);
        if (bVar1 == *param_1) {
          return (undefined8 *)(byte *)((int)__return_storage_ptr__ + 1);
        }
        __return_storage_ptr__ = (undefined8 *)((int)__return_storage_ptr__ + 2);
      } while (bVar1 != 0);
      __return_storage_ptr__ = (undefined8 *)0x0;
    }
    else {
      pcVar3 = (char *)0xffffffff;
      bVar12 = true;
      pcVar9 = (char *)__return_storage_ptr__;
      do {
        pcVar10 = pcVar9;
        if (pcVar3 == (char *)0x0) break;
        pcVar3 = pcVar3 + -1;
        pcVar10 = pcVar9 + 1;
        bVar12 = *pcVar9 == '\0';
        pcVar9 = pcVar10;
      } while (!bVar12);
      if (!bVar12) {
        pcVar10 = pcVar3;
      }
      uVar4 = 0xffffffff;
      pbVar7 = param_1;
      do {
        if (uVar4 == 0) break;
        uVar4 = uVar4 - 1;
        bVar1 = *pbVar7;
        pbVar7 = pbVar7 + 1;
      } while (bVar1 != 0);
      pbVar5 = (byte *)(~uVar4 - 1);
      pbVar7 = (byte *)__return_storage_ptr__;
      do {
        pbVar6 = (byte *)(pcVar10 + (-1 - (int)pbVar7));
        bVar12 = pbVar6 == pbVar5;
        if (pbVar6 < pbVar5) {
          return (undefined8 *)0x0;
        }
        if (pbVar6 == (byte *)0x0) {
LAB_004112b4_2:
          pbVar7 = pbVar6;
        }
        else {
          do {
            pbVar8 = pbVar7;
            if (pbVar6 == (byte *)0x0) break;
            pbVar6 = pbVar6 + -1;
            pbVar8 = pbVar7 + 1;
            bVar12 = *param_1 == *pbVar7;
            pbVar7 = pbVar8;
          } while (!bVar12);
          pbVar7 = pbVar8;
          if (!bVar12) goto LAB_004112b4_2;
        }
        __return_storage_ptr__ = (undefined8 *)(pbVar7 + -1);
        if ((byte *)__return_storage_ptr__ == (byte *)0x0) {
          return (undefined8 *)0x0;
        }
        bVar12 = false;
        iVar2 = 0;
        bVar13 = true;
        pbVar6 = pbVar5;
        pbVar8 = (byte *)__return_storage_ptr__;
        pbVar11 = param_1;
        do {
          if (pbVar6 == (byte *)0x0) break;
          pbVar6 = pbVar6 + -1;
          bVar12 = *pbVar8 < *pbVar11;
          bVar13 = *pbVar8 == *pbVar11;
          pbVar8 = pbVar8 + 1;
          pbVar11 = pbVar11 + 1;
        } while (bVar13);
        if (!bVar13) {
          iVar2 = (1 - (uint)bVar12) - (uint)(bVar12 != 0);
        }
      } while (iVar2 != 0);
    }
  }
  return __return_storage_ptr__;
}


