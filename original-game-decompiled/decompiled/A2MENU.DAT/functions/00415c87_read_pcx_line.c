
/* ==== read_pcx_line @ 00415c87 ==== 
 * signature: int __watcall read_pcx_line(undefined4 param_1, undefined4 param_2)
 * body: 00415c87-00415cd9
 */

int __watcall read_pcx_line(int param_1,undefined8 *param_2)

{
  byte bVar2;
  undefined8 *puVar1;
  int iVar3;
  undefined8 *extraout_EDX;
  undefined8 *extraout_EDX_00;
  uint in_EBX;
  uint uVar4;
  uint uVar5;
  byte *pbVar6;
  
  iVar3 = 0;
  puVar1 = param_2;
  uVar4 = in_EBX;
  do {
    puVar1 = fgetc_(param_2,puVar1,uVar4);
    uVar5 = CONCAT11((char)puVar1,(char)puVar1) & 0xffffffc0;
    pbVar6 = (byte *)(param_1 + iVar3);
    bVar2 = (byte)(uVar5 >> 8);
    if ((char)uVar5 == -0x40) {
      uVar5 = (uint)(bVar2 & 0x3f);
      puVar1 = fgetc_(param_2,0,uVar4);
      iVar3 = iVar3 + uVar5;
      memset_(pbVar6,(char)puVar1);
      puVar1 = extraout_EDX_00;
      uVar4 = uVar5;
    }
    else {
      iVar3 = iVar3 + 1;
      *pbVar6 = bVar2;
      puVar1 = extraout_EDX;
    }
  } while (iVar3 < (int)in_EBX);
  return iVar3;
}


