
/* ==== read_pcx_8_to_24_line @ 00415bf1 ==== 
 * signature: int __watcall read_pcx_8_to_24_line(undefined4 param_1, int param_2)
 * body: 00415bf1-00415c86
 */

int __watcall read_pcx_8_to_24_line(int param_1,int param_2)

{
  byte bVar3;
  undefined8 *puVar1;
  uint uVar2;
  uint *puVar4;
  undefined4 extraout_EDX;
  int iVar5;
  int in_EBX;
  int iVar6;
  undefined2 *puVar7;
  byte bVar8;
  uint local_14;
  
  bVar8 = 0;
  puVar4 = &local_14;
  iVar6 = 0;
  iVar5 = param_2;
  do {
    puVar1 = fgetc_((undefined8 *)param_2,iVar5,iVar6);
    uVar2 = CONCAT11((char)puVar1,(char)puVar1) & 0xffffffc0;
    bVar3 = (byte)(uVar2 >> 8);
    if ((char)uVar2 == -0x40) {
      puVar1 = fgetc_((undefined8 *)param_2,extraout_EDX,iVar6);
      local_14 = translate_pixel((uint)puVar1 & 0xff,8);
      puVar7 = (undefined2 *)(iVar6 * 3 + param_1);
      for (iVar5 = 0; iVar5 < (int)(uint)(bVar3 & 0x3f); iVar5 = iVar5 + 1) {
        iVar6 = iVar6 + 1;
        *puVar7 = (short)*puVar4;
        *(undefined1 *)(puVar7 + (uint)bVar8 * -2 + 1) =
             *(undefined1 *)((int)puVar4 + (uint)bVar8 * -4 + 2);
        puVar7 = (undefined2 *)((int)puVar7 + 3);
      }
    }
    else {
      local_14 = translate_pixel((uint)bVar3,8);
      puVar7 = (undefined2 *)(iVar6 * 3 + param_1);
      iVar6 = iVar6 + 1;
      *puVar7 = (short)*puVar4;
      *(undefined1 *)(puVar7 + (uint)bVar8 * -2 + 1) =
           *(undefined1 *)((int)puVar4 + (uint)bVar8 * -4 + 2);
      iVar5 = param_1;
    }
  } while (iVar6 < in_EBX);
  return iVar6;
}


