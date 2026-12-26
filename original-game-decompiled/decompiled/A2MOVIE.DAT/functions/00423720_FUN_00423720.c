
/* ==== FUN_00423720 @ 00423720 ==== 
 * signature: undefined4 * __watcall FUN_00423720(undefined4 * param_1, undefined4 * param_2, uint param_3)
 * body: 00423720-0042377a;0042377c-00423782;00423790-004237b8;004238b8-004238dd
 */

undefined4 * __watcall FUN_00423720(undefined4 *param_1,undefined4 *param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *in_stack_00000004;
  undefined4 *in_stack_00000008;
  uint in_stack_0000000c;
  
  if ((in_stack_00000008 < in_stack_00000004) &&
     (in_stack_00000004 < (undefined4 *)(in_stack_0000000c + (int)in_stack_00000008))) {
    puVar3 = (undefined4 *)((in_stack_0000000c - 4) + (int)in_stack_00000008);
    puVar4 = (undefined4 *)((in_stack_0000000c - 4) + (int)in_stack_00000004);
    if (((uint)puVar4 & 3) == 0) {
      uVar1 = in_stack_0000000c >> 2;
      uVar2 = in_stack_0000000c & 3;
      if (7 < uVar1) {
        for (; uVar1 != 0; uVar1 = uVar1 - 1) {
          *puVar4 = *puVar3;
          puVar3 = puVar3 + -1;
          puVar4 = puVar4 + -1;
        }
        switch(uVar2) {
        case 0:
          return in_stack_00000004;
        case 2:
          goto switchD_004238d7_caseD_2;
        case 3:
          goto switchD_004238d7_caseD_3;
        }
        goto switchD_004238d7_caseD_1;
      }
    }
    else {
      switch(in_stack_0000000c) {
      case 0:
        goto switchD_004238d7_caseD_0;
      case 1:
        goto switchD_004238d7_caseD_1;
      case 2:
        goto switchD_004238d7_caseD_2;
      case 3:
        goto switchD_004238d7_caseD_3;
      default:
        uVar1 = in_stack_0000000c - ((uint)puVar4 & 3);
        switch((uint)puVar4 & 3) {
        case 1:
          uVar2 = uVar1 & 3;
          *(undefined1 *)((int)puVar4 + 3) = *(undefined1 *)((int)puVar3 + 3);
          puVar3 = (undefined4 *)((int)puVar3 + -1);
          uVar1 = uVar1 >> 2;
          puVar4 = (undefined4 *)((int)puVar4 - 1);
          if (7 < uVar1) {
            for (; uVar1 != 0; uVar1 = uVar1 - 1) {
              *puVar4 = *puVar3;
              puVar3 = puVar3 + -1;
              puVar4 = puVar4 + -1;
            }
            switch(uVar2) {
            case 0:
              return in_stack_00000004;
            case 2:
              goto switchD_004238d7_caseD_2;
            case 3:
              goto switchD_004238d7_caseD_3;
            }
            goto switchD_004238d7_caseD_1;
          }
          break;
        case 2:
          uVar2 = uVar1 & 3;
          *(undefined1 *)((int)puVar4 + 3) = *(undefined1 *)((int)puVar3 + 3);
          uVar1 = uVar1 >> 2;
          *(undefined1 *)((int)puVar4 + 2) = *(undefined1 *)((int)puVar3 + 2);
          puVar3 = (undefined4 *)((int)puVar3 + -2);
          puVar4 = (undefined4 *)((int)puVar4 - 2);
          if (7 < uVar1) {
            for (; uVar1 != 0; uVar1 = uVar1 - 1) {
              *puVar4 = *puVar3;
              puVar3 = puVar3 + -1;
              puVar4 = puVar4 + -1;
            }
            switch(uVar2) {
            case 0:
              return in_stack_00000004;
            case 2:
              goto switchD_004238d7_caseD_2;
            case 3:
              goto switchD_004238d7_caseD_3;
            }
            goto switchD_004238d7_caseD_1;
          }
          break;
        case 3:
          uVar2 = uVar1 & 3;
          *(undefined1 *)((int)puVar4 + 3) = *(undefined1 *)((int)puVar3 + 3);
          *(undefined1 *)((int)puVar4 + 2) = *(undefined1 *)((int)puVar3 + 2);
          uVar1 = uVar1 >> 2;
          *(undefined1 *)((int)puVar4 + 1) = *(undefined1 *)((int)puVar3 + 1);
          puVar3 = (undefined4 *)((int)puVar3 + -3);
          puVar4 = (undefined4 *)((int)puVar4 - 3);
          if (7 < uVar1) {
            for (; uVar1 != 0; uVar1 = uVar1 - 1) {
              *puVar4 = *puVar3;
              puVar3 = puVar3 + -1;
              puVar4 = puVar4 + -1;
            }
            switch(uVar2) {
            case 0:
              return in_stack_00000004;
            case 2:
              goto switchD_004238d7_caseD_2;
            case 3:
              goto switchD_004238d7_caseD_3;
            }
            goto switchD_004238d7_caseD_1;
          }
        }
      }
    }
    switch(uVar1) {
    case 7:
      puVar4[7 - uVar1] = puVar3[7 - uVar1];
    case 6:
      puVar4[6 - uVar1] = puVar3[6 - uVar1];
    case 5:
      puVar4[5 - uVar1] = puVar3[5 - uVar1];
    case 4:
      puVar4[4 - uVar1] = puVar3[4 - uVar1];
    case 3:
      puVar4[3 - uVar1] = puVar3[3 - uVar1];
    case 2:
      puVar4[2 - uVar1] = puVar3[2 - uVar1];
    case 1:
      puVar4[1 - uVar1] = puVar3[1 - uVar1];
      puVar3 = puVar3 + -uVar1;
      puVar4 = puVar4 + -uVar1;
    }
    switch(uVar2) {
    case 1:
switchD_004238d7_caseD_1:
      *(undefined1 *)((int)puVar4 + 3) = *(undefined1 *)((int)puVar3 + 3);
      return in_stack_00000004;
    case 2:
switchD_004238d7_caseD_2:
      *(undefined1 *)((int)puVar4 + 3) = *(undefined1 *)((int)puVar3 + 3);
      *(undefined1 *)((int)puVar4 + 2) = *(undefined1 *)((int)puVar3 + 2);
      return in_stack_00000004;
    case 3:
switchD_004238d7_caseD_3:
      *(undefined1 *)((int)puVar4 + 3) = *(undefined1 *)((int)puVar3 + 3);
      *(undefined1 *)((int)puVar4 + 2) = *(undefined1 *)((int)puVar3 + 2);
      *(undefined1 *)((int)puVar4 + 1) = *(undefined1 *)((int)puVar3 + 1);
      return in_stack_00000004;
    }
switchD_004238d7_caseD_0:
    return in_stack_00000004;
  }
  puVar3 = in_stack_00000004;
  if (((uint)in_stack_00000004 & 3) == 0) {
    uVar1 = in_stack_0000000c >> 2;
    uVar2 = in_stack_0000000c & 3;
    if (7 < uVar1) {
      for (; uVar1 != 0; uVar1 = uVar1 - 1) {
        *puVar3 = *in_stack_00000008;
        in_stack_00000008 = in_stack_00000008 + 1;
        puVar3 = puVar3 + 1;
      }
      switch(uVar2) {
      case 0:
        return in_stack_00000004;
      case 2:
        goto switchD_00423755_caseD_2;
      case 3:
        goto switchD_00423755_caseD_3;
      }
      goto switchD_00423755_caseD_1;
    }
  }
  else {
    switch(in_stack_0000000c) {
    case 0:
      goto switchD_00423755_caseD_0;
    case 1:
      goto switchD_00423755_caseD_1;
    case 2:
      goto switchD_00423755_caseD_2;
    case 3:
      goto switchD_00423755_caseD_3;
    default:
      uVar1 = (in_stack_0000000c - 4) + ((uint)in_stack_00000004 & 3);
      switch((uint)in_stack_00000004 & 3) {
      case 1:
        uVar2 = uVar1 & 3;
        *(undefined1 *)in_stack_00000004 = *(undefined1 *)in_stack_00000008;
        *(undefined1 *)((int)in_stack_00000004 + 1) = *(undefined1 *)((int)in_stack_00000008 + 1);
        uVar1 = uVar1 >> 2;
        *(undefined1 *)((int)in_stack_00000004 + 2) = *(undefined1 *)((int)in_stack_00000008 + 2);
        in_stack_00000008 = (undefined4 *)((int)in_stack_00000008 + 3);
        puVar3 = (undefined4 *)((int)in_stack_00000004 + 3);
        if (7 < uVar1) {
          for (; uVar1 != 0; uVar1 = uVar1 - 1) {
            *puVar3 = *in_stack_00000008;
            in_stack_00000008 = in_stack_00000008 + 1;
            puVar3 = puVar3 + 1;
          }
          switch(uVar2) {
          case 0:
            return in_stack_00000004;
          case 2:
            goto switchD_00423755_caseD_2;
          case 3:
            goto switchD_00423755_caseD_3;
          }
          goto switchD_00423755_caseD_1;
        }
        break;
      case 2:
        uVar2 = uVar1 & 3;
        *(undefined1 *)in_stack_00000004 = *(undefined1 *)in_stack_00000008;
        uVar1 = uVar1 >> 2;
        *(undefined1 *)((int)in_stack_00000004 + 1) = *(undefined1 *)((int)in_stack_00000008 + 1);
        in_stack_00000008 = (undefined4 *)((int)in_stack_00000008 + 2);
        puVar3 = (undefined4 *)((int)in_stack_00000004 + 2);
        if (7 < uVar1) {
          for (; uVar1 != 0; uVar1 = uVar1 - 1) {
            *puVar3 = *in_stack_00000008;
            in_stack_00000008 = in_stack_00000008 + 1;
            puVar3 = puVar3 + 1;
          }
          switch(uVar2) {
          case 0:
            return in_stack_00000004;
          case 2:
            goto switchD_00423755_caseD_2;
          case 3:
            goto switchD_00423755_caseD_3;
          }
          goto switchD_00423755_caseD_1;
        }
        break;
      case 3:
        uVar2 = uVar1 & 3;
        *(undefined1 *)in_stack_00000004 = *(undefined1 *)in_stack_00000008;
        in_stack_00000008 = (undefined4 *)((int)in_stack_00000008 + 1);
        uVar1 = uVar1 >> 2;
        puVar3 = (undefined4 *)((int)in_stack_00000004 + 1);
        if (7 < uVar1) {
          for (; uVar1 != 0; uVar1 = uVar1 - 1) {
            *puVar3 = *in_stack_00000008;
            in_stack_00000008 = in_stack_00000008 + 1;
            puVar3 = puVar3 + 1;
          }
          switch(uVar2) {
          case 0:
            return in_stack_00000004;
          case 2:
            goto switchD_00423755_caseD_2;
          case 3:
            goto switchD_00423755_caseD_3;
          }
          goto switchD_00423755_caseD_1;
        }
      }
    }
  }
  switch(uVar1) {
  case 7:
    puVar3[uVar1 - 7] = in_stack_00000008[uVar1 - 7];
  case 6:
    puVar3[uVar1 - 6] = in_stack_00000008[uVar1 - 6];
  case 5:
    puVar3[uVar1 - 5] = in_stack_00000008[uVar1 - 5];
  case 4:
    puVar3[uVar1 - 4] = in_stack_00000008[uVar1 - 4];
  case 3:
    puVar3[uVar1 - 3] = in_stack_00000008[uVar1 - 3];
  case 2:
    puVar3[uVar1 - 2] = in_stack_00000008[uVar1 - 2];
  case 1:
    puVar3[uVar1 - 1] = in_stack_00000008[uVar1 - 1];
    in_stack_00000008 = in_stack_00000008 + uVar1;
    puVar3 = puVar3 + uVar1;
  }
  switch(uVar2) {
  case 1:
switchD_00423755_caseD_1:
    *(undefined1 *)puVar3 = *(undefined1 *)in_stack_00000008;
    return in_stack_00000004;
  case 2:
switchD_00423755_caseD_2:
    *(undefined1 *)puVar3 = *(undefined1 *)in_stack_00000008;
    *(undefined1 *)((int)puVar3 + 1) = *(undefined1 *)((int)in_stack_00000008 + 1);
    return in_stack_00000004;
  case 3:
switchD_00423755_caseD_3:
    *(undefined1 *)puVar3 = *(undefined1 *)in_stack_00000008;
    *(undefined1 *)((int)puVar3 + 1) = *(undefined1 *)((int)in_stack_00000008 + 1);
    *(undefined1 *)((int)puVar3 + 2) = *(undefined1 *)((int)in_stack_00000008 + 2);
    return in_stack_00000004;
  }
switchD_00423755_caseD_0:
  return in_stack_00000004;
}


