
/* ==== read_pcx_8_to_16_line @ 00415b70 ==== 
 * signature: int __watcall read_pcx_8_to_16_line(int param_1)
 * body: 00415b70-00415bf0
 */

int __watcall read_pcx_8_to_16_line(int param_1)

{
  byte bVar3;
  undefined8 *puVar1;
  uint uVar2;
  uint uVar4;
  undefined8 *in_EDX;
  int extraout_EDX;
  int iVar5;
  int in_EBX;
  int iVar6;
  undefined2 *puVar7;
  
  iVar6 = 0;
  do {
    puVar1 = fgetc_(in_EDX,param_1,iVar6);
    uVar2 = CONCAT11((char)puVar1,(char)puVar1) & 0xffffffc0;
    puVar7 = (undefined2 *)(iVar6 * 2 + extraout_EDX);
    bVar3 = (byte)(uVar2 >> 8);
    if ((char)uVar2 == -0x40) {
      uVar4 = (uint)(bVar3 & 0x3f);
      puVar1 = fgetc_(in_EDX,extraout_EDX,iVar6);
      uVar2 = translate_pixel((uint)puVar1 & 0xff,8);
      for (iVar5 = 0; iVar5 < (int)uVar4; iVar5 = iVar5 + 1) {
        iVar6 = iVar6 + 1;
        *puVar7 = (short)uVar2;
        puVar7 = puVar7 + 1;
      }
    }
    else {
      uVar2 = translate_pixel((uint)bVar3,8);
      iVar6 = iVar6 + 1;
      *puVar7 = (short)uVar2;
    }
  } while (iVar6 < in_EBX);
  return iVar6;
}


