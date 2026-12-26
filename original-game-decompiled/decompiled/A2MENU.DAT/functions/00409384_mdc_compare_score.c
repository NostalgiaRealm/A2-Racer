
/* ==== mdc_compare_score @ 00409384 ==== 
 * signature: undefined mdc_compare_score(void)
 * body: 00409384-004093b2
 */

int __fastcall mdc_compare_score(undefined4 param_1,int *param_2)

{
  int *in_EAX;
  int iVar1;
  
  if (*param_2 < *in_EAX) {
    return 1;
  }
  if (*in_EAX < *param_2) {
    return -1;
  }
  iVar1 = strncmp_(in_EAX[1],(byte *)param_2[1]);
  return iVar1;
}


