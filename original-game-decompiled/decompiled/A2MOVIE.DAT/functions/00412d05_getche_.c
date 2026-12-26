
/* ==== getche_ @ 00412d05 ==== 
 * signature: undefined getche_(void)
 * body: 00412d05-00412d0c
 */

undefined4 __fastcall getche_(int param_1,int param_2)

{
  undefined4 unaff_ESI;
  
  while (param_2 = param_2 + -1, param_2 != 0) {
    *(undefined4 *)(DAT_0043ee54 + 8 + param_1) = unaff_ESI;
    *(undefined4 *)(DAT_0043ee54 + 4 + param_1) = unaff_ESI;
    *(undefined4 *)(DAT_0043ee54 + param_1) = unaff_ESI;
    param_1 = param_1 + 0xc;
  }
  return 0;
}


