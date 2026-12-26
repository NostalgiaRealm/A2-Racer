
/* ==== xvga_src_fopen @ 00416cf6 ==== 
 * signature: undefined8 __watcall xvga_src_fopen(undefined8 * __return_storage_ptr__, undefined4 param_1, undefined4 param_2)
 * body: 00416cf6-00416e23
 */

undefined8 * __watcall
xvga_src_fopen(undefined8 *__return_storage_ptr__,undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined8 *puVar2;
  int iVar3;
  int iVar4;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  int iVar5;
  
  if (DAT_004760d8 == 0) {
    puVar2 = (undefined8 *)fopen_(__return_storage_ptr__,&DAT_004485d5);
    uVar1 = extraout_EDX;
  }
  else {
    iVar5 = 0;
    for (iVar4 = 0; iVar4 < DAT_004760d4; iVar4 = iVar4 + 1) {
      iVar3 = stricmp_(DAT_004760d0 + iVar5,(byte *)__return_storage_ptr__);
      if (iVar3 == 0) {
        DAT_004760c8 = *(byte **)(iVar5 + DAT_004760d0 + 0x14);
        DAT_004760cc = DAT_004760c8 + *(int *)(iVar5 + DAT_004760d0 + 0x18);
        break;
      }
      iVar5 = iVar5 + 0x1c;
    }
    if (iVar4 != (short)DAT_004760d4) {
      fseek_(DAT_004760c4,(int)DAT_004760c8);
      debugmsg(DAT_004760c4,*(undefined4 *)(DAT_004760c4 + 2),DAT_004760c8);
      return DAT_004760c4;
    }
    puVar2 = (undefined8 *)fopen_(__return_storage_ptr__,&DAT_00448635);
    uVar1 = extraout_EDX_00;
  }
  if (puVar2 == (undefined8 *)0x0) {
    debugmsg(0,uVar1,(byte *)0x0);
    puVar2 = (undefined8 *)0x0;
  }
  else {
    debugmsg(puVar2,uVar1,(byte *)puVar2);
  }
  return puVar2;
}


