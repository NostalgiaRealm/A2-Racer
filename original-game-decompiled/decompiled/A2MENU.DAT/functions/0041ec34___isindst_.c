
/* ==== __isindst_ @ 0041ec34 ==== 
 * signature: undefined8 __watcall __isindst_(undefined8 * __return_storage_ptr__, undefined4 param_1, undefined4 param_2)
 * body: 0041ec34-0041eef6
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
  if (*PTR_DAT_00436476 == '\0') goto LAB_0041eee8;
  puVar2 = (undefined8 *)check_order_(&DAT_004363e0,0x436404);
  if (puVar2 == (undefined8 *)0x0) {
    piVar10 = (int *)&DAT_004363e0;
    piVar9 = &DAT_00436404;
  }
  else {
    piVar10 = &DAT_00436404;
    piVar9 = (int *)&DAT_004363e0;
  }
  iVar7 = *(int *)(__return_storage_ptr__ + 2);
  plVar3 = __leapyear_((longlong *)(*(int *)((int)__return_storage_ptr__ + 0x14) + 0x76c),
                       extraout_EDX,(uint)piVar9);
  iVar8 = iVar7 * 2;
  if (plVar3 == (longlong *)0x0) {
    iVar6 = *(int *)(&DAT_00431fc0 + iVar8);
    iVar8 = *(int *)(&DAT_00431fbe + iVar8);
  }
  else {
    iVar6 = *(int *)(&DAT_00431fda + iVar8);
    iVar8 = *(int *)(&DAT_00431fd8 + iVar8);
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
LAB_0041edb9:
          puVar11 = (undefined8 *)0x1;
          bVar1 = true;
        }
      }
      else {
        iVar5 = (piVar10[3] + -1) * 7 + 1;
        if ((iVar5 <= iVar6) && (puVar11 = (undefined8 *)0x1, iVar4 < iVar5)) goto LAB_0041edb9;
      }
    }
  }
  else {
    iVar6 = piVar10[7];
    if (piVar10[8] == 1) {
      plVar3 = __leapyear_((longlong *)(*(int *)((int)__return_storage_ptr__ + 0x14) + 0x76c),iVar6,
                           (uint)piVar9);
      iVar6 = extraout_EDX_00;
      if ((plVar3 != (longlong *)0x0) && (DAT_00431fc2 >> 0x10 < extraout_EDX_00)) {
        iVar6 = extraout_EDX_00 + 1;
      }
      iVar6 = iVar6 + -1;
    }
    if ((iVar6 <= *(int *)((int)__return_storage_ptr__ + 0x1c)) &&
       (puVar11 = (undefined8 *)0x1, iVar6 == *(int *)((int)__return_storage_ptr__ + 0x1c)))
    goto LAB_0041edb9;
  }
  if (bVar1) {
    iVar6 = time_less_(__return_storage_ptr__,piVar10);
    puVar11 = (undefined8 *)(uint)(iVar6 == 0);
  }
  if (puVar11 == (undefined8 *)0x0) {
    if (puVar2 != (undefined8 *)0x0) {
      puVar11 = puVar2;
    }
    goto LAB_0041eee8;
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
LAB_0041eec8:
            puVar11 = (undefined8 *)0x0;
            bVar1 = true;
          }
        }
        else {
LAB_0041ee65:
          puVar11 = (undefined8 *)0x1;
        }
      }
      else {
        iVar8 = (piVar9[3] + -1) * 7 + 1;
        if (iVar7 < iVar8) goto LAB_0041ee65;
        if (iVar6 < iVar8) goto LAB_0041eec8;
      }
    }
  }
  else {
    iVar7 = piVar9[7];
    if (piVar9[8] == 1) {
      plVar3 = __leapyear_((longlong *)(*(int *)((int)__return_storage_ptr__ + 0x14) + 0x76c),iVar7,
                           (uint)piVar9);
      iVar7 = extraout_EDX_01;
      if ((plVar3 != (longlong *)0x0) && (DAT_00431fc2 >> 0x10 < extraout_EDX_01)) {
        iVar7 = extraout_EDX_01 + 1;
      }
      iVar7 = iVar7 + -1;
    }
    if ((iVar7 <= *(int *)((int)__return_storage_ptr__ + 0x1c)) &&
       (puVar11 = (undefined8 *)0x0, iVar7 == *(int *)((int)__return_storage_ptr__ + 0x1c)))
    goto LAB_0041eec8;
  }
  if (bVar1) {
    puVar11 = (undefined8 *)time_less_(__return_storage_ptr__,piVar9);
  }
  if (puVar2 != (undefined8 *)0x0) {
    puVar11 = (undefined8 *)((int)puVar2 - (int)puVar11);
  }
LAB_0041eee8:
  *(undefined8 **)(__return_storage_ptr__ + 4) = puVar11;
  return puVar11;
}


