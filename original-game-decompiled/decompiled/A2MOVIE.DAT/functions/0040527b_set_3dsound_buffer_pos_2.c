
/* ==== set_3dsound_buffer_pos_2 @ 0040527b ==== 
 * signature: undefined set_3dsound_buffer_pos_2(void)
 * body: 0040527b-004052e8
 */

int __fastcall
set_3dsound_buffer_pos_2(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  uint in_EAX;
  int iVar1;
  char *pcVar2;
  int unaff_ESI;
  
  if ((char *)(in_EAX & 0x20) + param_2 + unaff_ESI + (in_EAX & 8) == (char *)0x0) {
    FUN_00408060((char *)(in_EAX & 0x20));
    return 10000;
  }
  iVar1 = (**(code **)(**(int **)(param_1 + 0xfc) + 0x7c))(*(int **)(param_1 + 0xfc),param_4);
  if (iVar1 != 0) {
    pcVar2 = FUN_00408490(iVar1);
    FUN_00408060(pcVar2);
  }
  return iVar1;
}


