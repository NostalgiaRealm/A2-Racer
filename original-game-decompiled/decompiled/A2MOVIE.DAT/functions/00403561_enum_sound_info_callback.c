
/* ==== enum_sound_info_callback @ 00403561 ==== 
 * signature: undefined enum_sound_info_callback(void)
 * body: 00403561-00403561
 */

undefined4 enum_sound_info_callback(int param_1,int param_2)

{
  int in_EAX;
  int iVar1;
  char *pcVar2;
  
  if ((char *)(in_EAX + -1) != (char *)0x0) {
    if ((param_1 < 0) || (DAT_0043de20 < param_1)) {
      FUN_00408230((char *)(in_EAX + -1));
    }
    param_1 = param_1 * 0x40;
    if (*(int *)(DAT_0043de2c + param_1 + 0x34) == 1) {
      FUN_00408230(DAT_0043de2c);
    }
    if (*(char **)(DAT_0043de2c + param_1 + 0x30) != (char *)0x0) {
      if ((param_2 < -10000) || (10000 < param_2)) {
        FUN_00408230(*(char **)(DAT_0043de2c + param_1 + 0x30));
      }
      iVar1 = (**(code **)(**(int **)(DAT_0043de2c + param_1 + 0x28) + 0x40))
                        (*(int **)(DAT_0043de2c + param_1 + 0x28),param_2);
      if (iVar1 != 0) {
        pcVar2 = FUN_00401f90(iVar1);
        FUN_00408230(pcVar2);
      }
    }
  }
  return 0;
}


