
/* ==== load_3dsound_buffer @ 0041b6d6 ==== 
 * signature: int __fastcall load_3dsound_buffer(undefined4 param_1, undefined4 param_2)
 * body: 0041b6d6-0041b75c
 */

int __fastcall load_3dsound_buffer(undefined4 param_1,undefined4 param_2)

{
  int *piVar1;
  char cVar2;
  char *in_EAX;
  undefined8 *puVar3;
  int iVar4;
  undefined4 extraout_EDX;
  undefined4 unaff_EBX;
  char *pcVar5;
  
  if (DAT_00476490 != 0) {
    puVar3 = get_free_buffer_2((undefined8 *)0x1,param_2,unaff_EBX);
    if (puVar3 == (undefined8 *)0xffffffff) {
      return -1;
    }
    debugmsg(puVar3,extraout_EDX,(byte *)puVar3);
    iVar4 = load_wave_file(in_EAX,(int)puVar3);
    if (iVar4 == 0) {
      iVar4 = (int)puVar3 * 0x40;
      *(undefined4 *)(iVar4 + 0x30 + DAT_00476474) = 1;
      pcVar5 = (char *)(DAT_00476474 + iVar4);
      do {
        cVar2 = *in_EAX;
        *pcVar5 = cVar2;
        if (cVar2 == '\0') break;
        cVar2 = in_EAX[1];
        in_EAX = in_EAX + 2;
        pcVar5[1] = cVar2;
        pcVar5 = pcVar5 + 2;
      } while (cVar2 != '\0');
      piVar1 = (int *)(iVar4 + 0x38 + DAT_00476474);
      *piVar1 = *piVar1 + 1;
      return (int)puVar3;
    }
  }
  return -1;
}


