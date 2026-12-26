
/* ==== _mbvtop_ @ 00432d8c ==== 
 * signature: undefined __watcall _mbvtop_(undefined4 param_1, char * param_2)
 * body: 00432d8c-00432da5
 */

void __watcall _mbvtop_(undefined4 param_1,char *param_2)

{
  char cVar1;
  
  cVar1 = (char)((uint)param_1 >> 8);
  if (cVar1 != '\0') {
    param_2[1] = (char)param_1;
    *param_2 = cVar1;
    return;
  }
  *param_2 = (char)param_1;
  return;
}


