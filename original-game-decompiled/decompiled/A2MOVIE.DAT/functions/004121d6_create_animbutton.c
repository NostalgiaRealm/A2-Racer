
/* ==== create_animbutton @ 004121d6 ==== 
 * signature: undefined create_animbutton(void)
 * body: 004121d6-004121f1
 */

undefined4 create_animbutton(void)

{
  int in_EAX;
  undefined4 uVar1;
  int unaff_ESI;
  bool in_ZF;
  
  if (in_ZF) {
    uVar1 = FUN_00408b00(*(int **)(in_EAX + 4 + unaff_ESI));
    *(undefined4 *)(DAT_0043ee40 + unaff_ESI) = uVar1;
  }
  return 0;
}


