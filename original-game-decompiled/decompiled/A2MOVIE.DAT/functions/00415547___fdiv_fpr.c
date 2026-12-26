
/* ==== __fdiv_fpr @ 00415547 ==== 
 * signature: undefined __fdiv_fpr(void)
 * body: 00415547-0041554b;00415556-00415572
 */

int __fdiv_fpr(void)

{
  char unaff_BL;
  
  if (DAT_0043ef1c != 0) {
    unaff_BL = '\x01';
  }
  if (DAT_0043ef78 != 0) {
    unaff_BL = unaff_BL + '\x02';
  }
  return (int)unaff_BL;
}


