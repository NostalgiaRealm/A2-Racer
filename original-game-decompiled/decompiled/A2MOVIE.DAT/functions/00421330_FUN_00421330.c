
/* ==== FUN_00421330 @ 00421330 ==== 
 * signature: undefined1 * __watcall FUN_00421330(undefined4 param_1, undefined1 * param_2, int param_3, int param_4)
 * body: 00421330-0042146b
 */

undefined1 * __watcall FUN_00421330(undefined4 param_1,undefined1 *param_2,int param_3,int param_4)

{
  int *piVar1;
  undefined1 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined1 *in_stack_00000008;
  int in_stack_0000000c;
  int in_stack_00000010;
  
  piVar1 = DAT_0043f8cc;
  if (DAT_0043f8d0 == '\0') {
    piVar1 = (int *)FUN_00424880();
    FUN_004247e0(in_stack_00000008 + (uint)(*piVar1 == 0x2d) + (uint)(0 < in_stack_0000000c),
                 (uint)(0 < in_stack_0000000c),(int)in_stack_00000008);
  }
  else {
    FUN_004216f0((char *)(uint)(0 < in_stack_0000000c),*DAT_0043f8cc);
  }
  puVar2 = in_stack_00000008;
  if (*piVar1 == 0x2d) {
    *in_stack_00000008 = 0x2d;
    puVar2 = in_stack_00000008 + 1;
  }
  if (0 < in_stack_0000000c) {
    *puVar2 = puVar2[1];
    puVar2 = puVar2 + 1;
    *puVar2 = DAT_0043d72c;
  }
  puVar4 = (undefined4 *)(puVar2 + in_stack_0000000c + (uint)(DAT_0043f8d0 == '\0'));
  *puVar4 = 0x30302b65;
  *(undefined2 *)(puVar4 + 1) = 0x30;
  if (in_stack_00000010 != 0) {
    *(undefined1 *)puVar4 = 0x45;
  }
  if (*(char *)piVar1[3] != '0') {
    iVar3 = piVar1[1] + -1;
    if (iVar3 < 0) {
      iVar3 = -iVar3;
      *(undefined1 *)((int)puVar4 + 1) = 0x2d;
    }
    if (99 < iVar3) {
      *(char *)((int)puVar4 + 2) =
           *(char *)((int)puVar4 + 2) +
           (((char)(iVar3 / 100) + (char)(iVar3 >> 0x1f)) -
           (char)((longlong)iVar3 * 0x51eb851f >> 0x3f));
      iVar3 = iVar3 % 100;
    }
    if (9 < iVar3) {
      *(char *)((int)puVar4 + 3) =
           *(char *)((int)puVar4 + 3) +
           (((char)(iVar3 / 10) + (char)(iVar3 >> 0x1f)) -
           (char)((longlong)iVar3 * 0x66666667 >> 0x3f));
      iVar3 = iVar3 % 10;
    }
    *(char *)(puVar4 + 1) = *(char *)(puVar4 + 1) + (char)iVar3;
  }
  return in_stack_00000008;
}


