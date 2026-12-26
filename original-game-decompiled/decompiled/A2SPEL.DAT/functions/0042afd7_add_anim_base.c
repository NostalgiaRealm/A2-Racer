
/* ==== add_anim_base @ 0042afd7 ==== 
 * signature: undefined __watcall add_anim_base(void)
 * body: 0042afd7-0042b02a
 */

void __watcall add_anim_base(void)

{
  int iVar1;
  int *in_EAX;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = 0;
  iVar3 = 0;
  do {
    if (*in_EAX <= iVar4) {
      return;
    }
    iVar1 = *(int *)(iVar3 + 4 + in_EAX[2]);
    for (iVar2 = 0; iVar2 < DAT_00480d4c * 4; iVar2 = iVar2 + 4) {
      if (iVar1 == *(int *)((int)&DAT_0047710c + iVar2)) goto LAB_0042b009;
    }
    DAT_00480d4c = DAT_00480d4c + 1;
    (&DAT_00477108)[DAT_00480d4c] = iVar1;
LAB_0042b009:
    iVar3 = iVar3 + 8;
    iVar4 = iVar4 + 1;
  } while( true );
}


