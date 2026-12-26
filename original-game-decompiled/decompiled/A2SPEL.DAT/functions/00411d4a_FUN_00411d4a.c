
/* ==== FUN_00411d4a @ 00411d4a ==== 
 * signature: float10 __watcall FUN_00411d4a(void)
 * body: 00411d4a-00411dc6
 */

float10 __watcall FUN_00411d4a(void)

{
  int iVar1;
  int in_EAX;
  int *piVar2;
  uint uVar3;
  int iVar4;
  
  iVar4 = DAT_00473008 + in_EAX * 0x100;
  piVar2 = (int *)(*(int *)(iVar4 + 0xc4) * 0x54 + DAT_00476560);
  uVar3 = piVar2[0x10] & 0x3ff;
  iVar1 = *piVar2 * 0x21;
  return ((float10)*(float *)(iVar4 + 0xc) - (float10)*(float *)(iVar1 + 8 + DAT_004767c8)) *
         (float10)*(float *)(DAT_0047659c + uVar3 * 4) +
         (float10)*(float *)(DAT_004765a0 + uVar3 * 4) *
         ((float10)*(float *)(iVar4 + 4) - (float10)*(float *)(iVar1 + DAT_004767c8));
}


