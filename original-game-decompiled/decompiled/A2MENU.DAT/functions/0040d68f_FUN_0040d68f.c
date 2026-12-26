
/* ==== FUN_0040d68f @ 0040d68f ==== 
 * signature: undefined4 __thiscall FUN_0040d68f(void * this)
 * body: 0040d68f-0040d6ad;0040d6b7-0040d6e7
 */

undefined4 __thiscall FUN_0040d68f(void *this)

{
  int in_EAX;
  int iVar1;
  undefined4 extraout_EDX;
  byte *unaff_EBX;
  int unaff_EBP;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  byte bVar5;
  undefined4 *in_stack_00000014;
  
  bVar5 = 0;
  if (in_EAX != 0) {
    iVar1 = stricmp_(this,&DAT_0042b200);
    if (iVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      debugmsg(0,extraout_EDX,unaff_EBX);
    }
  }
  if (in_stack_00000014 != (undefined4 *)0x0) {
    puVar3 = (undefined4 *)(DAT_004381a0 + unaff_EBP * 0xd8);
    puVar4 = puVar3 + (uint)bVar5 * -2 + 1;
    puVar2 = in_stack_00000014 + (uint)bVar5 * -2 + 1;
    *puVar3 = *in_stack_00000014;
    *puVar4 = *puVar2;
    puVar4[(uint)bVar5 * -2 + 1] = puVar2[(uint)bVar5 * -2 + 1];
    (puVar4 + (uint)bVar5 * -2 + 1)[(uint)bVar5 * -2 + 1] =
         (puVar2 + (uint)bVar5 * -2 + 1)[(uint)bVar5 * -2 + 1];
  }
  return 1;
}


