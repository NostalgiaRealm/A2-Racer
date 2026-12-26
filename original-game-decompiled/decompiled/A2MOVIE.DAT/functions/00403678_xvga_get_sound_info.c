
/* ==== xvga_get_sound_info @ 00403678 ==== 
 * signature: undefined xvga_get_sound_info(void)
 * body: 00403678-00403678
 */

undefined4 xvga_get_sound_info(undefined4 param_1)

{
  char *pcVar1;
  int iVar2;
  int unaff_EDI;
  
  iVar2 = unaff_EDI * 0x40;
  if (*(int *)(DAT_0043de2c + iVar2 + 0x34) == 1) {
    FUN_00408230(DAT_0043de2c);
  }
  if (*(int *)(DAT_0043de2c + iVar2 + 0x30) == 0) {
    return 0;
  }
  iVar2 = (**(code **)(**(int **)(DAT_0043de2c + iVar2 + 0x28) + 0x1c))
                    (*(int **)(DAT_0043de2c + iVar2 + 0x28),&stack0x0000000c);
  if (iVar2 != 0) {
    pcVar1 = FUN_00401f90(iVar2);
    FUN_00408230(pcVar1);
  }
  return param_1;
}


