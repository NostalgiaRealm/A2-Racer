
/* ==== create_sound_buffer @ 004038c7 ==== 
 * signature: undefined create_sound_buffer(void)
 * body: 004038c7-004038c7
 */

undefined4 create_sound_buffer(void)

{
  int iVar1;
  undefined4 *puVar2;
  char *in_EAX;
  char *pcVar3;
  undefined4 uVar4;
  int *piVar5;
  undefined4 unaff_EBX;
  int iVar6;
  int unaff_EDI;
  int in_stack_00000030;
  short sStack00000038;
  short sStack0000003a;
  int in_stack_0000004c;
  
  pcVar3 = (char *)FUN_00408060(in_EAX);
  FUN_00408060(pcVar3);
  FUN_00408060((char *)(int)sStack00000038);
  iVar6 = in_stack_0000004c * 0x40;
  *(int *)(DAT_0043de2c + 0x3c + iVar6) = unaff_EDI;
  if (*(int *)(DAT_0043de2c + 0x34 + iVar6) == 0) {
    uVar4 = FUN_00402520((int)sStack0000003a,(int)sStack00000038,(short)unaff_EBX,in_stack_00000030,
                         unaff_EDI);
    *(undefined4 *)(DAT_0043de2c + 0x28 + iVar6) = uVar4;
    if (*(int *)(DAT_0043de2c + 0x28 + iVar6) == 0) {
      return 2000;
    }
  }
  else {
    iVar1 = DAT_0043de2c + 0x2c + iVar6;
    puVar2 = (undefined4 *)(DAT_0043de2c + 0x28 + iVar6);
    iVar6 = FUN_004025e9(puVar2,iVar1,unaff_EBX,in_stack_00000030,(short)puVar2,iVar1,unaff_EDI);
    if (iVar6 != 0) {
      return 2000;
    }
  }
  piVar5 = (int *)func_0x004036f0(in_stack_0000004c);
  FUN_0040cc70(piVar5);
  return 0;
}


