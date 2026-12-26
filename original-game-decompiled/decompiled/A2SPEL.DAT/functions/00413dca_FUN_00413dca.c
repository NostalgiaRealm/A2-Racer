
/* ==== FUN_00413dca @ 00413dca ==== 
 * signature: undefined __watcall FUN_00413dca(undefined4 param_1)
 * body: 00413dca-00413e87
 */

void __watcall FUN_00413dca(int param_1)

{
  int iVar1;
  undefined8 *puVar2;
  float fVar3;
  int iVar4;
  int in_EBX;
  
  if (*(int *)(&DAT_00458d58 + DAT_00458c38 * 0x10) == 1) {
    iVar1 = param_1 + -1;
    fVar3 = 0.0;
    if (iVar1 < 0) {
      iVar1 = 0;
    }
  }
  else {
    iVar1 = param_1 + 1;
    fVar3 = 1.4013e-44;
    in_EBX = DAT_00476574;
    if (DAT_00476574 <= iVar1) {
      iVar1 = DAT_00476574 + -1;
    }
  }
  puVar2 = (undefined8 *)FUN_004137dc(iVar1,fVar3);
  iVar1 = 0;
  do {
    iVar4 = DAT_00458c38 * 0x10;
    if (*(int *)(&DAT_00458d58 + iVar4) == 1) {
      puVar2 = rand_(puVar2,iVar4,in_EBX);
      in_EBX = param_1 + iVar1;
      fVar3 = 0.0;
      if ((int)puVar2 % 2 != 0) {
        fVar3 = 1.4013e-45;
      }
    }
    else {
      puVar2 = rand_(puVar2,iVar4,in_EBX);
      in_EBX = param_1 - iVar1;
      if ((int)puVar2 % 2 == 0) {
        fVar3 = 1.4013e-44;
      }
      else {
        fVar3 = 1.26117e-44;
      }
    }
    if (in_EBX < 0) {
      in_EBX = 0;
    }
    if (DAT_00476574 <= in_EBX) {
      in_EBX = DAT_00476574 + -1;
    }
    iVar1 = iVar1 + 1;
    puVar2 = (undefined8 *)FUN_00413646(in_EBX,fVar3);
  } while (iVar1 < 10);
  return;
}


