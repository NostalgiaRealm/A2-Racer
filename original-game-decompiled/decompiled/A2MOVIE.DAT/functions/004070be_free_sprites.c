
/* ==== free_sprites @ 004070be ==== 
 * signature: undefined free_sprites(void)
 * body: 004070be-004070e4;004070e6-00407165
 */

undefined4 __fastcall free_sprites(undefined4 param_1,char *param_2)

{
  char *in_EAX;
  char *pcVar1;
  int iVar2;
  undefined4 *puVar3;
  char *extraout_EDX;
  int extraout_EDX_00;
  int extraout_EDX_01;
  char *_Str2;
  size_t unaff_EBX;
  undefined4 unaff_ESI;
  undefined4 *in_stack_00000018;
  
  if (in_EAX == (char *)0x0) {
    in_EAX = (char *)FUN_00408060((char *)0x0);
    param_2 = extraout_EDX;
    DAT_0042dc0c = unaff_ESI;
  }
  pcVar1 = (char *)__strnicmp(in_EAX,param_2,unaff_EBX);
  iVar2 = extraout_EDX_00;
  if (pcVar1 == (char *)0x0) {
    pcVar1 = (char *)FUN_00408060((char *)0x0);
    iVar2 = extraout_EDX_01;
    DAT_0042dc0c = unaff_ESI;
  }
  pcVar1 = _strrchr(pcVar1,iVar2);
  if (pcVar1 != (char *)0x0) {
    iVar2 = __strcmpi(pcVar1,_Str2);
    if (iVar2 == 0) {
      FUN_00408060((char *)0x0);
      DAT_0042dc08 = unaff_ESI;
    }
  }
  if (in_stack_00000018 != (undefined4 *)0x0) {
    puVar3 = (undefined4 *)(DAT_0043e9a0 + unaff_EBX);
    *puVar3 = *in_stack_00000018;
    puVar3[1] = in_stack_00000018[1];
    puVar3[2] = in_stack_00000018[2];
    puVar3[3] = in_stack_00000018[3];
  }
  return 1;
}


