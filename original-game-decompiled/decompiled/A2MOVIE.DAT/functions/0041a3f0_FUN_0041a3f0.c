
/* ==== FUN_0041a3f0 @ 0041a3f0 ==== 
 * signature: int __thiscall FUN_0041a3f0(void * this, LPCSTR param_1)
 * body: 0041a3f0-0041a695
 */

int __thiscall FUN_0041a3f0(void *this,LPCSTR param_1)

{
  LPCSTR in_EAX;
  int *piVar1;
  int *piVar2;
  char *pcVar3;
  int iVar4;
  uint uVar5;
  int *extraout_ECX;
  uint extraout_EDX;
  uint extraout_EDX_00;
  uint unaff_EBX;
  undefined8 uVar6;
  char *local_3c;
  uint local_38;
  int local_34;
  char *local_30;
  char local_2c [22];
  short local_16;
  int local_14;
  short local_c;
  short local_a;
  undefined4 local_4;
  
  piVar2 = this;
  piVar1 = FUN_0040cb00(in_EAX);
  if (piVar1 == (int *)0x0) {
    FUN_00408060((char *)0x0);
    return 1000;
  }
  piVar2 = (int *)FUN_0041e6b0(local_2c,extraout_EDX,unaff_EBX,piVar2);
  if (piVar2 != (int *)0x1) {
    FUN_0040cc70(piVar2);
    return 0x3e9;
  }
  uVar5 = (uint)(1 < local_16);
  pcVar3 = (char *)FUN_00408060((char *)0x1);
  pcVar3 = (char *)FUN_00408060(pcVar3);
  pcVar3 = (char *)FUN_00408060(pcVar3);
  FUN_00408060(pcVar3);
  pcVar3 = (char *)FUN_00408060((char *)(int)local_a);
  pcVar3 = (char *)FUN_00408060(pcVar3);
  FUN_00408060(pcVar3);
  if (*(int *)((int)this + 8) == 1) {
    iVar4 = FUN_00408060((char *)0x1);
    FUN_00419ec0(iVar4);
  }
  uVar6 = FUN_00419d50(this,local_4,local_14,(int)local_a,(int)local_c,uVar5);
  iVar4 = (int)uVar6;
  if (iVar4 == 0) {
    iVar4 = FUN_0040c910((int *)0x0,(int)((ulonglong)uVar6 >> 0x20),uVar5);
    if (iVar4 != 0) {
      return 0x3e9;
    }
    iVar4 = FUN_00419e10(this,0,local_4,&local_30,&local_34,&local_38,&local_3c,1);
    if (iVar4 != 0) {
      pcVar3 = FUN_00401f90(iVar4);
      FUN_00408060(pcVar3);
      return iVar4;
    }
    piVar2 = extraout_ECX;
    if ((local_34 != 0) &&
       (pcVar3 = (char *)FUN_0041e6b0(local_30,extraout_EDX_00,uVar5,extraout_ECX),
       pcVar3 != (char *)0x1)) {
      FUN_00408060(pcVar3);
      return 0x3e9;
    }
    if ((local_3c != (char *)0x0) &&
       (uVar5 = FUN_0041e6b0(local_3c,local_38,uVar5,piVar2), uVar5 != 1)) {
      FUN_00408060(param_1);
      return 0x3e9;
    }
    iVar4 = FUN_00419e70(this,local_30,local_34,local_38,local_3c);
    if (iVar4 != 0) {
      pcVar3 = FUN_00401f90(iVar4);
      FUN_00408060(pcVar3);
      return iVar4;
    }
    FUN_0040cc70((int *)0x0);
    FUN_00410a80((void *)((int)this + 0x10),param_1);
    iVar4 = 0;
  }
  return iVar4;
}


