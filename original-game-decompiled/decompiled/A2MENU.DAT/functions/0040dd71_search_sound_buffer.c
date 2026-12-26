
/* ==== search_sound_buffer @ 0040dd71 ==== 
 * signature: int __watcall search_sound_buffer(int param_1)
 * body: 0040dd71-0040ddbf
 */

int __watcall search_sound_buffer(int param_1)

{
  int iVar1;
  undefined8 *puVar2;
  int in_ECX;
  int iVar3;
  undefined4 extraout_EDX;
  undefined8 *in_EBX;
  
  iVar3 = (int)in_EBX << 6;
  do {
    if (DAT_00438198 <= (int)in_EBX) {
      return -1;
    }
    if ((*(int *)(DAT_00438194 + iVar3 + 0x30) != 0) &&
       (iVar1 = stricmp_(DAT_00438194 + iVar3,(byte *)param_1), iVar1 == 0)) {
      if (in_ECX == 0) {
        return (int)in_EBX;
      }
      puVar2 = sound_buffer_busy(in_EBX,extraout_EDX,in_EBX);
      if (puVar2 == (undefined8 *)0x0) {
        return (int)in_EBX;
      }
    }
    iVar3 = iVar3 + 0x40;
    in_EBX = (undefined8 *)((int)in_EBX + 1);
  } while( true );
}


