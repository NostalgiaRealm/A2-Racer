
/* ==== switchD_0041573b::caseD_0 @ 00415759 ==== 
 * signature: undefined __watcall caseD_0(void)
 * body: 00415759-0041594a
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __watcall switchD_0041573b::caseD_0(void)

{
  char *in_EAX;
  MMRESULT MVar1;
  char *pcVar2;
  UINT_PTR unaff_EBP;
  code *unaff_ESI;
  char *in_stack_00000024;
  char *in_stack_00000028;
  char *in_stack_0000002c;
  char *in_stack_00000030;
  UINT in_stack_00000034;
  UINT in_stack_00000038;
  
  FUN_00408060(in_EAX);
  DAT_0043ef1c = 1;
  _DAT_0043ef60 = DAT_0043ee90;
  _DAT_0043ef64 = DAT_0043ee94;
  FUN_00408060(DAT_0043ee90);
  FUN_00408060(DAT_0043ee94);
  MVar1 = joyGetDevCapsA(unaff_EBP,(LPJOYCAPSA)&stack0x00000008,0x194);
  if (MVar1 == 0) {
    _DAT_0043ef68 = in_stack_00000030;
    _DAT_0043ef6c = in_stack_0000002c;
    _DAT_0043ef74 = in_stack_00000034;
    _DAT_0043ef70 = in_stack_00000038;
    FUN_00408060(in_stack_0000002c);
    pcVar2 = (char *)FUN_00408060(in_stack_00000030);
    pcVar2 = (char *)FUN_00408060(pcVar2);
    FUN_00408060(pcVar2);
  }
  _DAT_0043ee88 = 0x34;
  _DAT_0043ee8c = 0x83;
  pcVar2 = (char *)(*unaff_ESI)(1,&DAT_0043ee88);
  switch(pcVar2) {
  case (char *)0x0:
    FUN_00408060(pcVar2);
    DAT_0043ef78 = 1;
    _DAT_0043efbc = DAT_0043ee90;
    _DAT_0043efc0 = DAT_0043ee94;
    FUN_00408060(DAT_0043ee90);
    FUN_00408060(DAT_0043ee94);
    break;
  case (char *)0x2:
  case (char *)0x6:
  case (char *)0xa6:
  case (char *)0xa7:
    DAT_0043ef78 = 0;
    break;
  case (char *)0xb:
    FUN_00408230(pcVar2);
  }
  MVar1 = joyGetDevCapsA(1,(LPJOYCAPSA)&stack0x00000000,0x194);
  if (MVar1 == 0) {
    _DAT_0043efc4 = in_stack_00000028;
    _DAT_0043efc8 = in_stack_00000024;
    _DAT_0043efd0 = in_stack_0000002c;
    _DAT_0043efcc = in_stack_00000030;
    FUN_00408060(in_stack_00000024);
    pcVar2 = (char *)FUN_00408060(in_stack_00000028);
    pcVar2 = (char *)FUN_00408060(pcVar2);
    FUN_00408060(pcVar2);
  }
  return;
}


