
/* ==== activate_form @ 0043267a ==== 
 * signature: undefined __watcall activate_form(void)
 * body: 0043267a-0043271e
 */

void __watcall activate_form(void)

{
  longlong *in_EAX;
  byte *extraout_ECX;
  byte *pbVar1;
  longlong *extraout_EDX;
  int iVar2;
  uint uVar3;
  int iVar4;
  
  uVar3 = 0;
  pbVar1 = DAT_00481024;
  if (DAT_00481024 != (byte *)0x0) {
    destroy_form(in_EAX,(uint)in_EAX);
    pbVar1 = DAT_00481024;
    in_EAX = extraout_EDX;
  }
  DAT_00459ba4 = 0xffffffff;
  DAT_00481020 = 0;
  iVar4 = uVar3 * 0x1c;
  DAT_00481024 = (byte *)in_EAX;
  while( true ) {
    iVar2 = *(int *)((int)DAT_00481024 + iVar4 + 8);
    if (iVar2 == -1) {
      DAT_00481020 = DAT_00481020 + -1;
      return;
    }
    iVar2 = iVar2 * 0x19;
    if ((&DAT_004832c8)[iVar2] == '\0') break;
    if (*(int *)(&DAT_004832c9 + iVar2) != 0) {
      (**(code **)(&DAT_004832c9 + iVar2))();
      pbVar1 = extraout_ECX;
    }
    iVar4 = iVar4 + 0x1c;
    DAT_00481020 = DAT_00481020 + 1;
    uVar3 = uVar3 + 1;
  }
                    /* WARNING: Subroutine does not return */
  fatal_exit((longlong *)DAT_00481024,iVar2,uVar3,pbVar1);
}


