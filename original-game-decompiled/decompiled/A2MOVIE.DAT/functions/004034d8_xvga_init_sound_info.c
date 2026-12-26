
/* ==== xvga_init_sound_info @ 004034d8 ==== 
 * signature: undefined xvga_init_sound_info(void)
 * body: 004034d8-004034d8
 */

undefined4 xvga_init_sound_info(undefined4 param_1,int param_2)

{
  int *piVar1;
  char *in_EAX;
  int iVar2;
  char *pcVar3;
  bool in_ZF;
  undefined4 unaff_retaddr;
  
  iVar2 = param_2;
  if (in_ZF) {
    return 0;
  }
  if ((param_2 < 0) || (DAT_0043de20 < param_2)) {
    FUN_00408230(in_EAX);
  }
  iVar2 = iVar2 * 0x40 + DAT_0043de2c;
  if (*(int *)(iVar2 + 0x30) == 0) {
    return 0;
  }
  piVar1 = *(int **)(iVar2 + 0x28);
  iVar2 = (**(code **)(*piVar1 + 0x18))(piVar1,&param_2);
  if (iVar2 != 0) {
    pcVar3 = FUN_00401f90(iVar2);
    FUN_00408230(pcVar3);
  }
  return unaff_retaddr;
}


