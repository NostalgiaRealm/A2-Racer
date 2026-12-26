
/* ==== __init_80x87 @ 00412e80 ==== 
 * signature: undefined __init_80x87(void)
 * body: 00412e80-00412ea6
 */

void __fastcall __init_80x87(int param_1,int param_2)

{
  int in_EAX;
  int iVar1;
  char *pcVar2;
  undefined4 unaff_EBX;
  int unaff_ESI;
  int unaff_EDI;
  int iStack00000014;
  int iStack0000001c;
  int iStack00000024;
  int iStack0000002c;
  int *in_stack_00000034;
  
  if ((unaff_ESI < unaff_EDI) && (param_1 < param_2)) {
    iStack00000014 = param_1;
    iStack0000001c = param_2;
    iStack00000024 = param_1;
    iStack0000002c = param_2;
    if (in_EAX == 0) {
      FUN_00409010(DAT_0043ea28);
      if (in_stack_00000034 == (int *)0x1) {
        FUN_00409010((int *)0x1);
        iVar1 = (**(code **)(*DAT_0043ea28 + 0x14))
                          (DAT_0043ea28,&stack0x00000020,DAT_0043ea2c,&stack0x00000010,unaff_EBX,0);
        if (iVar1 != 0) {
          pcVar2 = FUN_00408490(iVar1);
          FUN_00408230(pcVar2);
          return;
        }
      }
      else {
        FUN_00409010(in_stack_00000034);
        iVar1 = (**(code **)(*DAT_0043ea28 + 0x14))
                          (DAT_0043ea28,&stack0x00000020,DAT_0043ea10,&stack0x00000010,unaff_EBX,0);
        if (iVar1 != 0) {
          pcVar2 = FUN_00408490(iVar1);
          FUN_00408230(pcVar2);
        }
      }
    }
    else if (in_EAX == 1) {
      FUN_00409010(DAT_0043ea2c);
      if (in_stack_00000034 == (int *)0x0) {
        FUN_00409010((int *)0x0);
        iVar1 = (**(code **)(*DAT_0043ea2c + 0x14))
                          (DAT_0043ea2c,&stack0x00000020,DAT_0043ea28,&stack0x00000010,unaff_EBX,0);
        if (iVar1 != 0) {
          pcVar2 = FUN_00408490(iVar1);
          FUN_00408230(pcVar2);
          return;
        }
      }
      else {
        FUN_00409010(in_stack_00000034);
        iVar1 = (**(code **)(*DAT_0043ea2c + 0x14))
                          (DAT_0043ea2c,&stack0x00000020,DAT_0043ea10,&stack0x00000010,unaff_EBX,0);
        if (iVar1 != 0) {
          pcVar2 = FUN_00408490(iVar1);
          FUN_00408230(pcVar2);
          return;
        }
      }
    }
    else {
      if (in_EAX != 2) {
        FUN_00408230((char *)in_stack_00000034);
        return;
      }
      FUN_00409010((int *)0x0);
      if (in_stack_00000034 == (int *)0x0) {
        FUN_00409010((int *)0x0);
        iVar1 = (**(code **)(*DAT_0043ea10 + 0x14))
                          (DAT_0043ea10,&stack0x00000020,DAT_0043ea28,&stack0x00000010,unaff_EBX,0);
        if (iVar1 != 0) {
          pcVar2 = FUN_00408490(iVar1);
          FUN_00408230(pcVar2);
          return;
        }
      }
      else {
        FUN_00409010(DAT_0043ea2c);
        iVar1 = (**(code **)(*DAT_0043ea10 + 0x14))
                          (DAT_0043ea10,&stack0x00000020,DAT_0043ea2c,&stack0x00000010,unaff_EBX,0);
        if (iVar1 != 0) {
          pcVar2 = FUN_00408490(iVar1);
          FUN_00408230(pcVar2);
          return;
        }
      }
    }
  }
  return;
}


