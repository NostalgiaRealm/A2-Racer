
/* ==== __doopen_ @ 0041320d ==== 
 * signature: undefined4 __stdcall __doopen_(int param_1)
 * body: 0041320d-004132d0
 */

undefined4 __doopen_(int param_1)

{
  char cVar1;
  undefined1 uVar2;
  byte bVar3;
  ushort uVar4;
  uint in_EAX;
  undefined8 *puVar5;
  undefined4 extraout_EDX;
  uint unaff_EBX;
  
  *(byte *)(param_1 + 0xc) = *(byte *)(param_1 + 0xc) & 0xfc;
  *(uint *)(param_1 + 0xc) = *(uint *)(param_1 + 0xc) | unaff_EBX;
  cVar1 = tolower_();
  if (cVar1 == 'r') {
    uVar2 = 0;
    if ((unaff_EBX & 2) != 0) {
      uVar2 = 2;
    }
    if ((unaff_EBX & 0x40) == 0) {
      uVar4 = CONCAT11(1,uVar2);
    }
    else {
      uVar4 = CONCAT11(2,uVar2);
    }
  }
  else {
    bVar3 = ((unaff_EBX & 1) != 0) + 0x21;
    if ((unaff_EBX & 0x80) == 0) {
      bVar3 = bVar3 | 0x40;
    }
    else {
      bVar3 = bVar3 | 0x10;
    }
    if ((unaff_EBX & 0x40) == 0) {
      uVar4 = CONCAT11(1,bVar3);
    }
    else {
      uVar4 = CONCAT11(2,bVar3);
    }
  }
  puVar5 = sopen_((undefined8 *)(uint)uVar4,extraout_EDX,unaff_EBX,(LPCSTR)param_1,in_EAX,
                  (undefined8 *)(uint)uVar4,extraout_EDX);
  *(undefined8 **)(param_1 + 0x10) = puVar5;
  if (*(int *)(param_1 + 0x10) != -1) {
    *(CHAR *)(param_1 + 4) = '\0';
    *(CHAR *)(param_1 + 5) = '\0';
    *(CHAR *)(param_1 + 6) = '\0';
    *(CHAR *)(param_1 + 7) = '\0';
    *(CHAR *)(param_1 + 8) = '\0';
    *(CHAR *)(param_1 + 9) = '\0';
    *(CHAR *)(param_1 + 10) = '\0';
    *(CHAR *)(param_1 + 0xb) = '\0';
    *(CHAR *)(param_1 + 0x14) = '\0';
    *(CHAR *)(param_1 + 0x15) = '\0';
    *(CHAR *)(param_1 + 0x16) = '\0';
    *(CHAR *)(param_1 + 0x17) = '\0';
    if ((unaff_EBX & 0x80) != 0) {
      fseek_(param_1,0);
    }
    __chktty_(param_1);
    return (LPCSTR)param_1;
  }
  __freefp_();
  return 0;
}


