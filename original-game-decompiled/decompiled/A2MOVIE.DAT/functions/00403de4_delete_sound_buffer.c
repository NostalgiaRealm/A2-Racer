
/* ==== delete_sound_buffer @ 00403de4 ==== 
 * signature: undefined delete_sound_buffer(void)
 * body: 00403de4-00403de4
 */

void delete_sound_buffer(void)

{
  int *piVar1;
  bool bVar2;
  int in_EAX;
  undefined3 extraout_var;
  int iVar3;
  char *pcVar4;
  int unaff_EBP;
  uint in_stack_0000001c;
  
  iVar3 = DAT_0043de2c;
  if ((in_stack_0000001c & 4) == 0) {
    piVar1 = (int *)(DAT_0043de2c + 0x38 + unaff_EBP * 0x40);
    *piVar1 = *piVar1 + 1;
  }
  else {
    *(undefined4 *)(DAT_0043de2c + 0x38 + unaff_EBP * 0x40) = 1000000;
    iVar3 = in_EAX;
  }
  bVar2 = FUN_00402730(iVar3);
  if (CONCAT31(extraout_var,bVar2) == 0) {
    func_0x00403410();
    piVar1 = *(int **)(DAT_0043de2c + 0x28 + unaff_EBP * 0x40);
    iVar3 = (**(code **)(*piVar1 + 0x30))(piVar1,0,0,in_stack_0000001c);
    if (iVar3 != 0) {
      pcVar4 = FUN_00401f90(iVar3);
      FUN_00408230(pcVar4);
    }
  }
  return;
}


