
/* ==== load_sound_buffer_data @ 00404949 ==== 
 * signature: undefined load_sound_buffer_data(void)
 * body: 00404949-00404949
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall load_sound_buffer_data(int param_1,undefined4 param_2)

{
  char cVar1;
  undefined4 in_EAX;
  int iVar2;
  char *pcVar3;
  ushort in_FPUStatusWord;
  
  cVar1 = (char)in_EAX + (char)((uint)param_1 >> 8);
  pcVar3 = (char *)CONCAT31((int3)((uint)in_EAX >> 8),cVar1);
  if (param_1 == 1 || cVar1 != '\0') {
    *pcVar3 = *pcVar3 + cVar1;
    return 0;
  }
  if ((in_FPUStatusWord & 0x4100) == 0) {
    param_2 = 0x41200000;
  }
  iVar2 = (**(code **)(*_DAT_0043de14 + 0x3c))(_DAT_0043de14,param_2,0);
  if (iVar2 != 0) {
    pcVar3 = FUN_00401f90(iVar2);
    FUN_00408230(pcVar3);
  }
  return 0;
}


