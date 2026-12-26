
/* ==== txt_get_word @ 0040aa20 ==== 
 * signature: undefined __watcall txt_get_word(undefined4 param_1, int param_2)
 * body: 0040aa20-0040aa72
 */

void __watcall txt_get_word(int param_1,int param_2)

{
  byte bVar1;
  bool bVar2;
  short sVar3;
  bool bVar4;
  
  sVar3 = 0;
  bVar2 = false;
  do {
    bVar1 = *(byte *)(sVar3 + param_1);
    if (bVar1 < 9) {
      bVar4 = bVar1 == 0;
LAB_0040aa40:
      if (bVar4) goto LAB_0040aa52;
      bVar2 = true;
      *(undefined1 *)(sVar3 + param_2) = *(undefined1 *)(sVar3 + param_1);
    }
    else {
      if (10 < bVar1) {
        bVar4 = bVar1 == 0x20;
        goto LAB_0040aa40;
      }
LAB_0040aa52:
      if (bVar2) {
        *(undefined1 *)(param_2 + sVar3) = 0;
        return;
      }
      *(undefined1 *)(param_2 + sVar3) = *(undefined1 *)(sVar3 + param_1);
    }
    sVar3 = sVar3 + 1;
  } while( true );
}


