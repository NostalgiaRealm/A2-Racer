
/* ==== formstring_ @ 0042d4d2 ==== 
 * signature: ulonglong __watcall formstring_(ulonglong * __return_storage_ptr__, ushort * param_1, int * param_2)
 * body: 0042d4d2-0042d9ba
 */

ulonglong * __watcall formstring_(ulonglong *__return_storage_ptr__,ushort *param_1,int *param_2)

{
  byte bVar1;
  undefined1 uVar2;
  ushort *puVar3;
  uint *puVar4;
  int *piVar5;
  short *psVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  undefined1 *puVar9;
  bool bVar10;
  uint uVar11;
  int iVar12;
  ulonglong *in_ECX;
  ulonglong *puVar13;
  uint unaff_EBP;
  ulonglong *puVar14;
  bool bVar15;
  
  bVar10 = true;
  bVar1 = *(byte *)((int)param_2 + 0x15);
  param_2[3] = 0;
  if (bVar1 < 0x69) {
    if (0x57 < bVar1) {
      if (bVar1 < 0x59) goto LAB_0042d529;
      if (bVar1 == 100) goto LAB_0042d56c;
    }
  }
  else {
    if (0x69 < bVar1) {
      if (bVar1 < 0x75) {
        bVar15 = bVar1 == 0x6f;
      }
      else {
        if (bVar1 < 0x76) goto LAB_0042d529;
        bVar15 = bVar1 == 0x78;
      }
      if (!bVar15) goto LAB_0042d576;
LAB_0042d529:
      if ((*(byte *)(param_2 + 5) & 0x20) == 0) {
        if ((*(byte *)(param_2 + 5) & 0x10) == 0) {
          puVar4 = *(uint **)param_1;
          *(uint **)param_1 = puVar4 + 1;
          unaff_EBP = *puVar4;
        }
        else {
          puVar3 = *(ushort **)param_1;
          *(ushort **)param_1 = puVar3 + 2;
          unaff_EBP = (uint)*puVar3;
        }
      }
      else {
        puVar4 = *(uint **)param_1;
        *(uint **)param_1 = puVar4 + 1;
        unaff_EBP = *puVar4;
      }
      *(byte *)(param_2 + 5) = *(byte *)(param_2 + 5) & 0xf9;
    }
LAB_0042d56c:
    if (param_2[2] != -1) {
      *(undefined1 *)((int)param_2 + 0x16) = 0x20;
    }
  }
LAB_0042d576:
  bVar1 = *(byte *)((int)param_2 + 0x15);
  puVar13 = __return_storage_ptr__;
  puVar14 = __return_storage_ptr__;
  if (bVar1 < 0x65) {
    if (bVar1 < 0x50) {
      if (bVar1 < 0x46) {
        bVar15 = bVar1 == 0x45;
      }
      else {
        if (bVar1 < 0x47) goto LAB_0042d631;
        bVar15 = bVar1 == 0x47;
      }
      if (!bVar15) goto LAB_0042d8e0;
      goto LAB_0042d663;
    }
    if (0x50 < bVar1) {
      if (bVar1 < 0x58) {
        if (bVar1 != 0x53) goto LAB_0042d8e0;
LAB_0042d70e:
        __return_storage_ptr__ = in_ECX;
        if ((*(byte *)(param_2 + 5) & 0x80) == 0) {
          if ((*(byte *)(param_2 + 5) & 0x40) == 0) {
            puVar7 = *(undefined4 **)param_1;
            *(undefined4 **)param_1 = puVar7 + 1;
            puVar13 = (ulonglong *)*puVar7;
          }
          else {
            puVar7 = *(undefined4 **)param_1;
            *(undefined4 **)param_1 = puVar7 + 1;
            puVar13 = (ulonglong *)*puVar7;
          }
          if (puVar13 != (ulonglong *)0x0) {
            __return_storage_ptr__ = puVar13;
          }
        }
        else {
          puVar7 = *(undefined4 **)param_1;
          *(undefined4 **)param_1 = puVar7 + 2;
          if (((ulonglong *)*puVar7 != (ulonglong *)0x0) || (*(short *)(puVar7 + 1) != 0)) {
            __return_storage_ptr__ = (ulonglong *)*puVar7;
          }
        }
        bVar1 = *(byte *)(param_2 + 5);
        bVar10 = false;
        *(byte *)(param_2 + 5) = bVar1 & 0xf9;
        if (*(char *)((int)param_2 + 0x15) == 'S') {
          if ((bVar1 & 0x20) == 0) {
            uVar11 = (uint)(byte)*__return_storage_ptr__;
            __return_storage_ptr__ = (ulonglong *)((int)__return_storage_ptr__ + 1);
          }
          else {
            uVar11 = (uint)(ushort)*__return_storage_ptr__;
            __return_storage_ptr__ = (ulonglong *)((int)__return_storage_ptr__ + 2);
          }
        }
        else {
          if ((bVar1 & 0x20) == 0) goto LAB_0042d6b3;
          uVar11 = far_other_strlen_();
        }
      }
      else {
        if (bVar1 < 0x59) {
LAB_0042d7d7:
          if (((*(byte *)(param_2 + 5) & 1) != 0) && (unaff_EBP != 0)) {
            *(undefined1 *)((int)param_2 + 0x17) = 0x30;
            *(undefined1 *)((int)param_2 + 0x19) = 0;
            *(undefined1 *)(param_2 + 6) = *(undefined1 *)((int)param_2 + 0x15);
          }
LAB_0042d7fa:
          ultoa_(unaff_EBP,(char *)__return_storage_ptr__);
          if (*(char *)((int)param_2 + 0x15) == 'X') {
            zupstr_();
          }
          goto LAB_0042d697;
        }
        if (bVar1 < 99) goto LAB_0042d8e0;
        if (99 < bVar1) goto LAB_0042d6bd;
        puVar9 = *(undefined1 **)param_1;
        *(undefined1 **)param_1 = puVar9 + 4;
        uVar2 = *puVar9;
        *(undefined1 *)((int)__return_storage_ptr__ + 1) = 0;
        *(undefined1 *)__return_storage_ptr__ = uVar2;
        param_2[2] = 1;
        bVar10 = false;
        uVar11 = 1;
        *(byte *)(param_2 + 5) = *(byte *)(param_2 + 5) & 0xf9;
      }
      goto LAB_0042d909;
    }
LAB_0042d81d:
    if (param_2[1] == 0) {
      if ((*(byte *)(param_2 + 5) & 0x80) == 0) {
        param_2[1] = 8;
      }
      else {
        param_2[1] = 0xd;
      }
    }
    *(byte *)(param_2 + 5) = *(byte *)(param_2 + 5) & 0xf9;
    puVar7 = *(undefined4 **)param_1;
    *(undefined4 **)param_1 = puVar7 + 1;
    uVar8 = *puVar7;
    if ((*(byte *)(param_2 + 5) & 0x80) != 0) {
      *(undefined4 **)param_1 = puVar7 + 2;
      fmt4hex_(puVar7[1] & 0xffff,(char *)__return_storage_ptr__);
      puVar13 = (ulonglong *)((int)__return_storage_ptr__ + 5);
      *(undefined1 *)((int)__return_storage_ptr__ + 4) = 0x3a;
      __return_storage_ptr__ = puVar14;
    }
    fmt4hex_(uVar8,(char *)puVar13);
    if (*(char *)((int)param_2 + 0x15) == 'P') {
      zupstr_();
    }
LAB_0042d6b3:
    uVar11 = far_strlen_();
  }
  else {
    if (bVar1 < 0x66) {
LAB_0042d663:
      __return_storage_ptr__ = (ulonglong *)float_format_();
      goto LAB_0042d6b3;
    }
    if (bVar1 < 0x6f) {
      if (bVar1 < 0x67) {
LAB_0042d631:
        if ((*(byte *)(param_2 + 5) & 0x10) != 0) {
          puVar4 = *(uint **)param_1;
          *(uint **)param_1 = puVar4 + 1;
          FixedPoint_Format_(__return_storage_ptr__,*puVar4);
          goto LAB_0042d6b3;
        }
      }
      else if (0x67 < bVar1) {
        if (bVar1 == 0x69) {
LAB_0042d6bd:
          if ((*(byte *)(param_2 + 5) & 0x20) == 0) {
            if ((*(byte *)(param_2 + 5) & 0x10) == 0) {
              puVar7 = *(undefined4 **)param_1;
              *(undefined4 **)param_1 = puVar7 + 1;
              itoa_(*puVar7,(char *)__return_storage_ptr__);
              goto LAB_0042d697;
            }
            psVar6 = *(short **)param_1;
            *(short **)param_1 = psVar6 + 2;
            iVar12 = (int)*psVar6;
          }
          else {
            piVar5 = *(int **)param_1;
            *(int **)param_1 = piVar5 + 1;
            iVar12 = *piVar5;
          }
          ltoa_(iVar12,(char *)__return_storage_ptr__);
          goto LAB_0042d697;
        }
        goto LAB_0042d8e0;
      }
      goto LAB_0042d663;
    }
    if (bVar1 < 0x70) {
      if ((*(byte *)(param_2 + 5) & 1) != 0) {
        *(undefined1 *)__return_storage_ptr__ = 0x30;
        puVar14 = (ulonglong *)((int)__return_storage_ptr__ + 1);
      }
      ltoa_(unaff_EBP,(char *)puVar14);
      puVar13 = __return_storage_ptr__;
LAB_0042d697:
      __return_storage_ptr__ = puVar13;
      if ((param_2[2] == 0) && ((char)*puVar14 == '0')) {
        *(byte *)puVar13 = 0;
      }
      goto LAB_0042d6b3;
    }
    if (bVar1 < 0x73) {
      if (bVar1 == 0x70) goto LAB_0042d81d;
    }
    else {
      if (bVar1 < 0x74) goto LAB_0042d70e;
      if (0x74 < bVar1) {
        if (bVar1 < 0x76) goto LAB_0042d7fa;
        if (bVar1 == 0x78) goto LAB_0042d7d7;
      }
    }
LAB_0042d8e0:
    param_2[1] = 0;
    uVar2 = *(undefined1 *)((int)param_2 + 0x15);
    *(undefined1 *)((int)__return_storage_ptr__ + 1) = 0;
    *(undefined1 *)__return_storage_ptr__ = uVar2;
    param_2[2] = 1;
    bVar10 = false;
    *(byte *)(param_2 + 5) = *(byte *)(param_2 + 5) & 0xf9;
    uVar11 = 1;
  }
LAB_0042d909:
  if (!bVar10) goto LAB_0042d95e;
  if ((byte)*__return_storage_ptr__ == 0x2d) {
    __return_storage_ptr__ = (ulonglong *)((int)__return_storage_ptr__ + 1);
    *(undefined1 *)((int)param_2 + 0x17) = 0x2d;
    uVar11 = uVar11 - 1;
LAB_0042d947:
    *(undefined1 *)(param_2 + 6) = 0;
  }
  else {
    if ((*(byte *)(param_2 + 5) & 2) != 0) {
      *(undefined1 *)((int)param_2 + 0x17) = 0x20;
      goto LAB_0042d947;
    }
    if ((*(byte *)(param_2 + 5) & 4) != 0) {
      *(undefined1 *)((int)param_2 + 0x17) = 0x2b;
      goto LAB_0042d947;
    }
  }
  if (param_2[2] < (int)uVar11) {
    param_2[2] = uVar11;
  }
  else {
    param_2[3] = param_2[2] - uVar11;
  }
LAB_0042d95e:
  if (*(char *)((int)param_2 + 0x16) == '*') {
    *(undefined1 *)((int)param_2 + 0x17) = 0;
    *(byte *)(param_2 + 5) = *(byte *)(param_2 + 5) & 0xf9;
  }
  if (((param_2[2] == -1) || ((int)uVar11 < param_2[2])) && (*(char *)((int)param_2 + 0x15) != 'c'))
  {
    param_2[2] = uVar11;
  }
  iVar12 = far_strlen_();
  param_2[1] = param_2[1] - (iVar12 + param_2[2] + param_2[3]);
  return __return_storage_ptr__;
}


