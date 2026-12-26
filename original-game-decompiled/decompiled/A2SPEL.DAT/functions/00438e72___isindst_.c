
/* ==== __isindst_ @ 00438e72 ==== 
 * signature: undefined8 __watcall __isindst_(undefined8 * __return_storage_ptr__, undefined4 param_1, undefined4 param_2)
 * body: 00438e72-00439134
 */

undefined8 * __watcall
__isindst_(undefined8 *__return_storage_ptr__,undefined4 param_1,undefined4 param_2)

{
  bool bVar1;
  undefined8 *puVar2;
  longlong *plVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 extraout_EDX;
  int iVar8;
  int extraout_EDX_00;
  int extraout_EDX_01;
  int *piVar9;
  int *piVar10;
  undefined8 *puVar11;
  
  puVar11 = (undefined8 *)0x0;
  if (*PTR_DAT_00459dde == '\0') goto LAB_00439126;
  puVar2 = (undefined8 *)check_order_(&DAT_00459d48,0x459d6c);
  if (puVar2 == (undefined8 *)0x0) {
    piVar10 = (int *)&DAT_00459d48;
    piVar9 = &DAT_00459d6c;
  }
  else {
    piVar10 = &DAT_00459d6c;
    piVar9 = (int *)&DAT_00459d48;
  }
  iVar7 = *(int *)(__return_storage_ptr__ + 2);
  plVar3 = __leapyear_((longlong *)(*(int *)((int)__return_storage_ptr__ + 0x14) + 0x76c),
                       extraout_EDX,(uint)piVar9);
  iVar8 = iVar7 * 2;
  if (plVar3 == (longlong *)0x0) {
    iVar6 = *(int *)(&DAT_00457600 + iVar8);
    iVar8 = *(int *)(&DAT_004575fe + iVar8);
  }
  else {
    iVar6 = *(int *)(&DAT_0045761a + iVar8);
    iVar8 = *(int *)(&DAT_00457618 + iVar8);
  }
  iVar8 = (iVar6 >> 0x10) - (iVar8 >> 0x10);
  bVar1 = false;
  if (piVar10[8] == 0) {
    if (piVar10[4] < iVar7) {
      puVar11 = (undefined8 *)0x1;
    }
    else if (iVar7 == piVar10[4]) {
      iVar6 = *(int *)((int)__return_storage_ptr__ + 0xc) -
              ((*(int *)(__return_storage_ptr__ + 3) + 7) - piVar10[6]) % 7;
      iVar4 = (*(int *)((int)__return_storage_ptr__ + 0xc) + -1) -
              ((*(int *)(__return_storage_ptr__ + 3) + 6) - piVar10[6]) % 7;
      if (piVar10[3] == 5) {
        iVar5 = iVar8 + -7;
        if ((iVar5 < iVar6) && (puVar11 = (undefined8 *)0x1, iVar4 <= iVar5)) {
LAB_00438ff7:
          puVar11 = (undefined8 *)0x1;
          bVar1 = true;
        }
      }
      else {
        iVar5 = (piVar10[3] + -1) * 7 + 1;
        if ((iVar5 <= iVar6) && (puVar11 = (undefined8 *)0x1, iVar4 < iVar5)) goto LAB_00438ff7;
      }
    }
  }
  else {
    iVar6 = piVar10[7];
    if (piVar10[8] == 1) {
      plVar3 = __leapyear_((longlong *)(*(int *)((int)__return_storage_ptr__ + 0x14) + 0x76c),iVar6,
                           (uint)piVar9);
      iVar6 = extraout_EDX_00;
      if ((plVar3 != (longlong *)0x0) && (DAT_00457602 >> 0x10 < extraout_EDX_00)) {
        iVar6 = extraout_EDX_00 + 1;
      }
      iVar6 = iVar6 + -1;
    }
    if ((iVar6 <= *(int *)((int)__return_storage_ptr__ + 0x1c)) &&
       (puVar11 = (undefined8 *)0x1, iVar6 == *(int *)((int)__return_storage_ptr__ + 0x1c)))
    goto LAB_00438ff7;
  }
  if (bVar1) {
    iVar6 = time_less_(__return_storage_ptr__,piVar10);
    puVar11 = (undefined8 *)(uint)(iVar6 == 0);
  }
  if (puVar11 == (undefined8 *)0x0) {
    if (puVar2 != (undefined8 *)0x0) {
      puVar11 = puVar2;
    }
    goto LAB_00439126;
  }
  bVar1 = false;
  if (piVar9[8] == 0) {
    if (piVar9[4] < iVar7) {
      puVar11 = (undefined8 *)0x0;
    }
    else if (iVar7 == piVar9[4]) {
      iVar7 = *(int *)((int)__return_storage_ptr__ + 0xc) -
              ((*(int *)(__return_storage_ptr__ + 3) + 7) - piVar9[6]) % 7;
      puVar11 = (undefined8 *)0x0;
      iVar6 = (*(int *)((int)__return_storage_ptr__ + 0xc) + -1) -
              ((*(int *)(__return_storage_ptr__ + 3) + 6) - piVar9[6]) % 7;
      if (piVar9[3] == 5) {
        iVar8 = iVar8 + -7;
        if (iVar8 < iVar7) {
          if (iVar6 <= iVar8) {
LAB_00439106:
            puVar11 = (undefined8 *)0x0;
            bVar1 = true;
          }
        }
        else {
LAB_004390a3:
          puVar11 = (undefined8 *)0x1;
        }
      }
      else {
        iVar8 = (piVar9[3] + -1) * 7 + 1;
        if (iVar7 < iVar8) goto LAB_004390a3;
        if (iVar6 < iVar8) goto LAB_00439106;
      }
    }
  }
  else {
    iVar7 = piVar9[7];
    if (piVar9[8] == 1) {
      plVar3 = __leapyear_((longlong *)(*(int *)((int)__return_storage_ptr__ + 0x14) + 0x76c),iVar7,
                           (uint)piVar9);
      iVar7 = extraout_EDX_01;
      if ((plVar3 != (longlong *)0x0) && (DAT_00457602 >> 0x10 < extraout_EDX_01)) {
        iVar7 = extraout_EDX_01 + 1;
      }
      iVar7 = iVar7 + -1;
    }
    if ((iVar7 <= *(int *)((int)__return_storage_ptr__ + 0x1c)) &&
       (puVar11 = (undefined8 *)0x0, iVar7 == *(int *)((int)__return_storage_ptr__ + 0x1c)))
    goto LAB_00439106;
  }
  if (bVar1) {
    puVar11 = (undefined8 *)time_less_(__return_storage_ptr__,piVar9);
  }
  if (puVar2 != (undefined8 *)0x0) {
    puVar11 = (undefined8 *)((int)puVar2 - (int)puVar11);
  }
LAB_00439126:
  *(undefined8 **)(__return_storage_ptr__ + 4) = puVar11;
  return puVar11;
}


