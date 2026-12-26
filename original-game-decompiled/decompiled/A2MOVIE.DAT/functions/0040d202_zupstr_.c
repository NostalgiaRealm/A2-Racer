
/* ==== zupstr_ @ 0040d202 ==== 
 * signature: undefined zupstr_(void)
 * body: 0040d202-0040d20a
 */

uint __fastcall zupstr_(byte param_1)

{
  uint in_EAX;
  int unaff_EDI;
  
  return in_EAX | unaff_EDI << (param_1 & 0x1f);
}


