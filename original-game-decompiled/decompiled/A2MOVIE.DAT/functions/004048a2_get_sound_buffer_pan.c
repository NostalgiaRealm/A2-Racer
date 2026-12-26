
/* ==== get_sound_buffer_pan @ 004048a2 ==== 
 * signature: undefined get_sound_buffer_pan(void)
 * body: 004048a2-004048a2
 */

undefined4 __fastcall get_sound_buffer_pan(undefined4 param_1,undefined4 param_2)

{
  uint in_EAX;
  int iVar1;
  char *pcVar2;
  
  iVar1 = (**(code **)(*(int *)(in_EAX & 0xffffff04) + 0x30))
                    ((int *)(in_EAX & 0xffffff04),param_2,0);
  if (iVar1 != 0) {
    pcVar2 = FUN_00401f90(iVar1);
    FUN_00408230(pcVar2);
  }
  return 0;
}


