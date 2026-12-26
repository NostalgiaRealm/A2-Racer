
/* ==== FUN_0040216b @ 0040216b ==== 
 * signature: uint __fastcall FUN_0040216b(undefined4 param_1, int * param_2, undefined4 * param_3, int * param_4, int param_5)
 * body: 0040216b-0040227c
 */

uint __fastcall
FUN_0040216b(undefined4 *param_1,int *param_2,undefined4 *param_3,int *param_4,int param_5)

{
  undefined4 uVar1;
  int *in_EAX;
  int iVar2;
  undefined8 *puVar3;
  uint uVar4;
  int *piVar5;
  int extraout_EDX;
  int *piVar6;
  int *extraout_EDX_00;
  undefined4 extraout_EDX_01;
  undefined4 extraout_EDX_02;
  undefined4 extraout_EDX_03;
  int extraout_EDX_04;
  undefined4 *unaff_EBX;
  int iVar7;
  undefined8 *__return_storage_ptr__;
  
  piVar5 = param_2;
  if (param_2 == (int *)0x0) {
    piVar5 = DAT_004059e4;
  }
  iVar7 = 0;
  piVar6 = piVar5;
  if (piVar5 != (int *)0x0) {
    while (param_2 = piVar6, *piVar6 != 0) {
      iVar2 = FUN_004022be();
      iVar7 = iVar7 + iVar2 + 1;
      piVar6 = (int *)(extraout_EDX + 4);
    }
  }
  iVar7 = iVar7 + 1;
  if (param_5 != 0) {
    iVar2 = FUN_004022be();
    iVar7 = iVar7 + iVar2 + 3;
    param_2 = extraout_EDX_00;
  }
  uVar1 = DAT_00405b2c;
  __return_storage_ptr__ = (undefined8 *)(iVar7 + 0xf);
  DAT_00405b2c = 0x10;
  puVar3 = malloc_(__return_storage_ptr__,param_2,__return_storage_ptr__);
  if ((puVar3 == (undefined8 *)0x0) &&
     (puVar3 = malloc_(__return_storage_ptr__,extraout_EDX_01,__return_storage_ptr__),
     puVar3 == (undefined8 *)0x0)) {
    __set_errno_(5,extraout_EDX_02);
    __set_doserrno_(8,extraout_EDX_03);
    uVar4 = 0xffffffff;
    DAT_00405b2c = uVar1;
  }
  else {
    DAT_00405b2c = uVar1;
    *unaff_EBX = puVar3;
    *param_3 = 0;
    *param_1 = puVar3;
    if (piVar5 != (int *)0x0) {
      for (; *piVar5 != 0; piVar5 = piVar5 + 1) {
        iVar7 = FUN_0040215c(puVar3,(char *)*piVar5);
        puVar3 = (undefined8 *)(iVar7 + 1);
      }
    }
    *(undefined1 *)puVar3 = 0;
    if (param_5 != 0) {
      FUN_0040384c((undefined1 *)((int)puVar3 + 3),(char *)*in_EAX);
    }
    iVar7 = 0;
    if (*in_EAX != 0) {
      while (in_EAX = in_EAX + 1, *in_EAX != 0) {
        iVar7 = FUN_004022be();
        iVar7 = extraout_EDX_04 + iVar7;
      }
    }
    *param_4 = iVar7 + 0x108;
    uVar4 = (uint)__return_storage_ptr__ >> 4;
  }
  return uVar4;
}


