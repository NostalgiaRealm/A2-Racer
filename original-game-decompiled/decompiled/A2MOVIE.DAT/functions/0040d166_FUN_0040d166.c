
/* ==== FUN_0040d166 @ 0040d166 ==== 
 * signature: uint __watcall FUN_0040d166(int param_1, int param_2, uint param_3)
 * body: 0040d166-0040d167
 */

uint __watcall FUN_0040d166(int param_1,int param_2,uint param_3)

{
  byte *pbVar1;
  uint *puVar2;
  int in_ECX;
  int iVar3;
  uint in_stack_00000004;
  
  pbVar1 = (byte *)(param_2 + 1);
  *(char *)(param_3 + 0xd20040d0) = *(char *)(param_3 + 0xd20040d0) + (char)((uint)pbVar1 >> 8);
  *pbVar1 = *pbVar1 << 1 | (char)*pbVar1 < '\0';
  iVar3 = in_ECX + param_2;
  puVar2 = (uint *)(param_2 + 2);
  *(char *)puVar2 = *(char *)puVar2 + (char)((uint)param_2 >> 8);
  *puVar2 = *puVar2 << 1 | (uint)((int)*puVar2 < 0);
  switch(*(undefined4 *)(iVar3 + 0x24)) {
  case 8:
    return (uint)CONCAT21(CONCAT11((&DAT_0043e544)[in_stack_00000004 * 4],
                                   (&DAT_0043e545)[in_stack_00000004 * 4]),
                          (&DAT_0043e546)[in_stack_00000004 * 4]);
  default:
    return 0;
  case 0xf:
  case 0x10:
    return ((((int)(*(uint *)(iVar3 + 0x2c) & in_stack_00000004) >>
             ((byte)*(undefined4 *)(iVar3 + 0x3c) & 0x1f)) <<
            ((byte)*(undefined4 *)(iVar3 + 0x4c) & 0x1f)) << 8 |
           ((int)(*(uint *)(iVar3 + 0x30) & in_stack_00000004) >>
           ((byte)*(undefined4 *)(iVar3 + 0x40) & 0x1f)) <<
           ((byte)*(undefined4 *)(iVar3 + 0x50) & 0x1f)) << 8 |
           ((int)(*(uint *)(iVar3 + 0x34) & in_stack_00000004) >>
           ((byte)*(undefined4 *)(iVar3 + 0x44) & 0x1f)) <<
           ((byte)*(undefined4 *)(iVar3 + 0x54) & 0x1f);
  case 0x18:
  case 0x20:
    return in_stack_00000004;
  }
}


