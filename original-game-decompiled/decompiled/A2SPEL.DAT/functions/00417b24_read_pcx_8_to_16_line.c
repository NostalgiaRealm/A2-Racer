
/* ==== read_pcx_8_to_16_line @ 00417b24 ==== 
 * signature: undefined8 __watcall read_pcx_8_to_16_line(undefined8 * __return_storage_ptr__, int param_1)
 * body: 00417b24-00417ba4
 */

undefined8 * __watcall read_pcx_8_to_16_line(undefined8 *__return_storage_ptr__,int param_1)

{
  byte bVar3;
  undefined8 *puVar1;
  uint uVar2;
  uint uVar4;
  int extraout_EDX;
  int iVar5;
  int in_EBX;
  undefined8 *puVar6;
  undefined2 *puVar7;
  
  puVar6 = (undefined8 *)0x0;
  do {
    puVar1 = fgetc_((undefined8 *)param_1,__return_storage_ptr__,puVar6);
    uVar2 = CONCAT11((char)puVar1,(char)puVar1) & 0xffffffc0;
    puVar7 = (undefined2 *)((int)puVar6 * 2 + extraout_EDX);
    bVar3 = (byte)(uVar2 >> 8);
    if ((char)uVar2 == -0x40) {
      uVar4 = (uint)(bVar3 & 0x3f);
      puVar1 = fgetc_((undefined8 *)param_1,extraout_EDX,puVar6);
      uVar2 = translate_pixel((uint)puVar1 & 0xff,8);
      for (iVar5 = 0; iVar5 < (int)uVar4; iVar5 = iVar5 + 1) {
        puVar6 = (undefined8 *)((int)puVar6 + 1);
        *puVar7 = (short)uVar2;
        puVar7 = puVar7 + 1;
      }
    }
    else {
      uVar2 = translate_pixel((uint)bVar3,8);
      puVar6 = (undefined8 *)((int)puVar6 + 1);
      *puVar7 = (short)uVar2;
    }
  } while ((int)puVar6 < in_EBX);
  return puVar6;
}


