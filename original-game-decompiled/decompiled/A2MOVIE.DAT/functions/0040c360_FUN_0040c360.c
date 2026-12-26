
/* ==== FUN_0040c360 @ 0040c360 ==== 
 * signature: undefined __watcall FUN_0040c360(undefined4 param_1)
 * body: 0040c360-0040c36e;0040c370-0040c4af;0040c4b1-0040c504
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __watcall FUN_0040c360(uint param_1)

{
  char *pcVar1;
  int iVar2;
  char *pcVar3;
  int iVar4;
  undefined8 uVar5;
  undefined4 in_stack_00000004;
  
  iVar4 = 0;
  iVar2 = FUN_0040b0e0(param_1);
  if (iVar2 == 0) {
    switch(in_stack_00000004) {
    case 0xd:
      DAT_00431ab0 = 0x2715;
      return;
    case 0x1b:
      DAT_00431ab0 = 10000;
      return;
    case 0x21:
      DAT_00431ab0 = 0x2716;
      return;
    case 0x22:
      DAT_00431ab0 = 0x2717;
      return;
    case 0x23:
      DAT_00431ab0 = 0x2719;
      break;
    case 0x24:
      DAT_00431ab0 = 0x2718;
      return;
    case 0x25:
      DAT_00431ab0 = 0x2713;
      return;
    case 0x26:
      DAT_00431ab0 = 0x2711;
      return;
    case 0x27:
      DAT_00431ab0 = 0x2714;
      return;
    case 0x28:
      DAT_00431ab0 = 0x2712;
      return;
    }
  }
  else {
    pcVar3 = (char *)0xffffffff;
    if (*(int *)(DAT_0043eaa8 + 8) != -1) {
      iVar2 = 0;
      do {
        pcVar1 = *(char **)(DAT_0043eaa8 + 8 + iVar2);
        if ((pcVar1 == pcVar3) || ((&DAT_0043efd8)[(int)pcVar1 * 0x19] == '\0')) {
          FUN_00408230(pcVar1);
        }
        else if (*(code **)(&DAT_0043efe1 + (int)pcVar1 * 0x19) != (code *)0x0) {
          uVar5 = (**(code **)(&DAT_0043efe1 + (int)pcVar1 * 0x19))
                            (DAT_0043eaa8 + iVar2,in_stack_00000004);
          if ((int)uVar5 != 0) {
            DAT_00431ab4 = in_stack_00000004;
            FUN_0040b590((int)uVar5,(int)((ulonglong)uVar5 >> 0x20));
            iVar4 = iVar4 * 0x1c;
            SetFocus(*(HWND *)(DAT_0043eaa8 + 0x18 + iVar4));
            _DAT_0043ea84 = *(undefined4 *)(DAT_0043eaa8 + 0x18 + iVar4);
            _DAT_0043ea80 = 0x11;
            SendMessageA(*(HWND *)(DAT_0043eaa8 + 0x18 + iVar4),0x2b,0,0x43ea70);
            return;
          }
        }
        iVar2 = iVar2 + 0x1c;
        iVar4 = iVar4 + 1;
      } while (*(char **)(DAT_0043eaa8 + 8 + iVar2) != pcVar3);
      return;
    }
  }
  return;
}


