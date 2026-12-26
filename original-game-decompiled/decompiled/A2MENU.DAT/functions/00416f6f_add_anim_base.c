
/* ==== add_anim_base @ 00416f6f ==== 
 * signature: undefined __watcall add_anim_base(void)
 * body: 00416f6f-00416fc2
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
    for (iVar2 = 0; iVar2 < DAT_004423d8 * 4; iVar2 = iVar2 + 4) {
      if (iVar1 == *(int *)((int)&DAT_00438798 + iVar2)) goto LAB_00416fa1;
    }
    DAT_004423d8 = DAT_004423d8 + 1;
    *(int *)(&DAT_00438794 + DAT_004423d8 * 4) = iVar1;
LAB_00416fa1:
    iVar3 = iVar3 + 8;
    iVar4 = iVar4 + 1;
  } while( true );
}


