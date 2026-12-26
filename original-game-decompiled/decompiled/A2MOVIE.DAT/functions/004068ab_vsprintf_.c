
/* ==== vsprintf_ @ 004068ab ==== 
 * signature: undefined vsprintf_(void)
 * body: 004068ab-004068e0;004068e4-0040691f;00406921-00406934;00406936-00406940;00406942-00406958
 */

int * vsprintf_(void)

{
  uint uVar1;
  int *in_EAX;
  int *piVar2;
  int *unaff_EBX;
  int *this;
  int unaff_ESI;
  int unaff_EDI;
  bool in_ZF;
  int in_stack_0000001c;
  
  if (!in_ZF) {
    FUN_00406ac0(in_EAX);
    return unaff_EBX;
  }
  this = (int *)(unaff_ESI + 0x4cc);
  piVar2 = (int *)FUN_00406080(this,unaff_EDI,in_stack_0000001c);
  if (piVar2 != (int *)0x0) {
    FUN_00406ac0(piVar2);
    return piVar2;
  }
  FUN_00405b90(this,*(undefined4 *)(unaff_ESI + 0x3ce));
  uVar1 = *(uint *)(unaff_ESI + 0x4f0);
  if ((uVar1 & 0x1000) + (uVar1 & 0x800) + (uVar1 & 0x20) + (uVar1 & 8) + (int)(uVar1 & 0x10) == 0)
  {
    FUN_0040acd0(unaff_ESI + 0x6dc);
  }
  else {
    FUN_0040ac30((int *)(uVar1 & 0x10));
    FUN_0040ad00((void *)(unaff_ESI + 0x6dc),this);
  }
  FUN_00401a40();
  FUN_00405b10(this,0);
  return (int *)0x0;
}


