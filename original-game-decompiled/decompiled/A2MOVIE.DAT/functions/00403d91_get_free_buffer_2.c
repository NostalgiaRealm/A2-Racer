
/* ==== get_free_buffer_2 @ 00403d91 ==== 
 * signature: undefined get_free_buffer_2(void)
 * body: 00403d91-00403d91
 */

void __fastcall get_free_buffer_2(byte *param_1,byte *param_2)

{
  byte bVar1;
  int *piVar2;
  byte bVar3;
  bool bVar4;
  char *in_EAX;
  int iVar5;
  undefined3 extraout_var;
  int iVar6;
  char *pcVar7;
  uint uVar8;
  uint uVar9;
  int unaff_EBX;
  int unaff_EBP;
  byte *pbVar10;
  byte *unaff_EDI;
  int in_stack_00000014;
  uint in_stack_0000001c;
  
  pbVar10 = (byte *)(unaff_EBX + 0x44c708c4);
  *pbVar10 = *pbVar10 << 1 | *pbVar10 >> 7;
  bVar3 = (byte)in_EAX;
  *param_1 = *param_1 ^ bVar3;
  *in_EAX = *in_EAX + bVar3;
  *(char *)(unaff_EBX + 0x43de2c15) = *(char *)(unaff_EBX + 0x43de2c15) + (char)param_1;
  *(char *)(unaff_EBX + -0x2cfc0037) = *(char *)(unaff_EBX + -0x2cfc0037) + bVar3;
  do {
    pbVar10 = unaff_EDI;
    if (param_1 == (byte *)0x0) break;
    param_1 = param_1 + -1;
    pbVar10 = unaff_EDI + 1;
    bVar1 = *unaff_EDI;
    unaff_EDI = pbVar10;
  } while (bVar3 != bVar1);
  uVar8 = ~(uint)param_1;
  pbVar10 = pbVar10 + -uVar8;
  for (uVar9 = uVar8 >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {
    *(undefined4 *)param_2 = *(undefined4 *)pbVar10;
    pbVar10 = pbVar10 + 4;
    param_2 = param_2 + 4;
  }
  for (uVar8 = uVar8 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
    *param_2 = *pbVar10;
    pbVar10 = pbVar10 + 1;
    param_2 = param_2 + 1;
  }
  iVar5 = FUN_004026ef(in_stack_00000014 * 0x40);
  *(int *)(DAT_0043de2c + 0x28 + unaff_EBX) = iVar5;
  iVar6 = DAT_0043de2c;
  if ((in_stack_0000001c & 4) == 0) {
    piVar2 = (int *)(DAT_0043de2c + 0x38 + unaff_EBP * 0x40);
    *piVar2 = *piVar2 + 1;
  }
  else {
    *(undefined4 *)(DAT_0043de2c + 0x38 + unaff_EBP * 0x40) = 1000000;
    iVar6 = iVar5;
  }
  bVar4 = FUN_00402730(iVar6);
  if (CONCAT31(extraout_var,bVar4) == 0) {
    func_0x00403410();
    piVar2 = *(int **)(DAT_0043de2c + 0x28 + unaff_EBP * 0x40);
    iVar6 = (**(code **)(*piVar2 + 0x30))(piVar2,0,0,in_stack_0000001c);
    if (iVar6 != 0) {
      pcVar7 = FUN_00401f90(iVar6);
      FUN_00408230(pcVar7);
    }
  }
  return;
}


