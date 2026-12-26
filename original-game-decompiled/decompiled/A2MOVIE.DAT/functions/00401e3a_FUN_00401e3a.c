
/* ==== FUN_00401e3a @ 00401e3a ==== 
 * signature: undefined4 __watcall FUN_00401e3a(byte param_1, byte param_2)
 * body: 00401e3a-00401e3b
 */

undefined4 __watcall FUN_00401e3a(byte param_1,byte param_2)

{
  uint uVar1;
  byte bVar2;
  undefined3 in_register_00000001;
  int iVar3;
  char *pcVar4;
  byte in_CL;
  undefined4 in_EBX;
  char *unaff_ESI;
  int *unaff_EDI;
  byte in_CF;
  undefined4 in_stack_000003ac;
  
  uVar1 = CONCAT31(in_register_00000001,param_1) + 0x65ffbfe2;
  iVar3 = (uVar1 - in_CF) -
          (uint)(CONCAT31(in_register_00000001,param_1) < 0x9a00401e || uVar1 < in_CF);
  bVar2 = (char)iVar3 - 0x3f;
  iVar3 = ((iVar3 - (uint)CARRY1((byte)in_EBX,bVar2)) + -0x597d00bf) - (uint)CARRY1(in_CL,param_2);
  *unaff_ESI = *unaff_ESI + (char)((uint)(iVar3 + 2) >> 8);
  pcVar4 = (char *)(iVar3 + 3);
  *pcVar4 = *pcVar4 + (char)pcVar4;
  *unaff_EDI = (int)(pcVar4 + *unaff_EDI);
  pcVar4 = (char *)(CONCAT31((int3)((uint)pcVar4 >> 8),
                             (char)pcVar4 +
                             *(char *)CONCAT31((int3)((uint)in_EBX >> 8),(byte)in_EBX + bVar2) +
                             '\a') + 0x448b9006U & 0xffffff04);
  if ((-1 < (int)pcVar4) && ((int)pcVar4 < 0xd)) {
    (&DAT_0043dde0)[(int)pcVar4] = in_stack_000003ac;
    return 1;
  }
  FUN_00408230(pcVar4);
  return 1;
}


