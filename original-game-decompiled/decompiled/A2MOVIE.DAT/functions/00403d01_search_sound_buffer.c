
/* ==== search_sound_buffer @ 00403d01 ==== 
 * signature: undefined search_sound_buffer(void)
 * body: 00403d01-00403d01
 */

undefined1 * __fastcall search_sound_buffer(int param_1)

{
  int *piVar1;
  char cVar2;
  bool bVar3;
  int in_EAX;
  undefined3 extraout_var;
  int iVar4;
  char *pcVar5;
  undefined4 *puVar6;
  undefined4 *unaff_EBP;
  undefined1 *unaff_ESI;
  undefined1 *unaff_EDI;
  undefined4 uStack_e17b;
  uint uStack_e177;
  undefined4 uStack_8;
  
  puVar6 = (undefined4 *)&stack0xfffffffc;
  cVar2 = '\x02';
  do {
    unaff_EBP = unaff_EBP + -1;
    puVar6 = puVar6 + -1;
    *puVar6 = *unaff_EBP;
    cVar2 = cVar2 + -1;
  } while ('\0' < cVar2);
  for (; iVar4 = DAT_0043de2c, param_1 != 0; param_1 = param_1 + -1) {
    *unaff_EDI = *unaff_ESI;
    unaff_ESI = unaff_ESI + 1;
    unaff_EDI = unaff_EDI + 1;
  }
  if ((uStack_e177 & 4) == 0) {
    piVar1 = (int *)(DAT_0043de2c + 0x38 + (int)&stack0xfffffffc * 0x40);
    *piVar1 = *piVar1 + 1;
  }
  else {
    *(undefined4 *)(DAT_0043de2c + 0x38 + (int)&stack0xfffffffc * 0x40) = 1000000;
    iVar4 = in_EAX;
  }
  bVar3 = FUN_00402730(iVar4);
  if (CONCAT31(extraout_var,bVar3) == 0) {
    func_0x00403410(&stack0xfffffffc,uStack_e17b);
    piVar1 = *(int **)(DAT_0043de2c + 0x28 + (int)&stack0xfffffffc * 0x40);
    iVar4 = (**(code **)(*piVar1 + 0x30))(piVar1,0,0,uStack_e177);
    if (iVar4 != 0) {
      pcVar5 = FUN_00401f90(iVar4);
      FUN_00408230(pcVar5);
    }
  }
  return &stack0xfffffffc;
}


