
/* ==== play_sound_buffer @ 00404bc4 ==== 
 * signature: undefined play_sound_buffer(void)
 * body: 00404bc4-00404bc4
 */

void __fastcall play_sound_buffer(int param_1)

{
  int *piVar1;
  int iVar2;
  char *pcVar3;
  int unaff_EBX;
  
  piVar1 = *(int **)((int)*(undefined6 *)(unaff_EBX + param_1 * 4) + 0x2c + unaff_EBX);
  iVar2 = (**(code **)(*piVar1 + 0x48))(piVar1,1,0);
  if (iVar2 != 0) {
    pcVar3 = FUN_00401f90(iVar2);
    FUN_00408230(pcVar3);
    return;
  }
  return;
}


