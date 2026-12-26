
/* ==== __ioalloc_ @ 0041cb34 ==== 
 * signature: undefined __watcall __ioalloc_(undefined4 param_1)
 * body: 0041cb34-0041cbaa
 */

void __watcall __ioalloc_(undefined4 param_1)

{
  undefined8 *puVar1;
  byte bVar2;
  int extraout_EDX;
  undefined4 *extraout_EDX_00;
  undefined4 in_EBX;
  
  __chktty_(param_1);
  if (*(int *)(extraout_EDX + 0x14) == 0) {
    if ((*(byte *)(extraout_EDX + 0xd) & 2) == 0) {
      if ((*(byte *)(extraout_EDX + 0xd) & 4) == 0) {
        *(undefined4 *)(extraout_EDX + 0x14) = 0x1000;
      }
      else {
        *(undefined4 *)(extraout_EDX + 0x14) = 1;
      }
    }
    else {
      *(undefined4 *)(extraout_EDX + 0x14) = 0x86;
    }
  }
  puVar1 = malloc_(*(undefined8 **)(extraout_EDX + 0x14),extraout_EDX,in_EBX);
  extraout_EDX_00[2] = puVar1;
  if (puVar1 == (undefined8 *)0x0) {
    extraout_EDX_00[5] = 1;
    bVar2 = *(byte *)((int)extraout_EDX_00 + 0xd) & 0xf8;
    *(byte *)((int)extraout_EDX_00 + 0xd) = bVar2;
    extraout_EDX_00[2] = extraout_EDX_00 + 6;
    *(byte *)((int)extraout_EDX_00 + 0xd) = bVar2 | 4;
  }
  else {
    *(byte *)(extraout_EDX_00 + 3) = *(byte *)(extraout_EDX_00 + 3) | 8;
  }
  extraout_EDX_00[1] = 0;
  *extraout_EDX_00 = extraout_EDX_00[2];
  return;
}


