
/* ==== strncmp_ @ 0041455a ==== 
 * signature: int __watcall strncmp_(undefined4 param_1, byte * param_2)
 * body: 0041455a-00414582
 */

int __watcall strncmp_(byte *param_1,byte *param_2)

{
  int in_EBX;
  
  while( true ) {
    if (in_EBX == 0) {
      return 0;
    }
    if (*param_1 != *param_2) break;
    if (*param_1 == 0) {
      return 0;
    }
    param_1 = param_1 + 1;
    param_2 = param_2 + 1;
    in_EBX = in_EBX + -1;
  }
  return (uint)*param_1 - (uint)*param_2;
}


