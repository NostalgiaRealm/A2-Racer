
/* ==== formstring_ @ 0040cd19 ==== 
 * signature: undefined formstring_(void)
 * body: 0040cd19-0040cd5a
 */

void formstring_(void)

{
  char *pcVar1;
  
  pcVar1 = LocalFree(DAT_0043eabc);
  if (pcVar1 != (char *)0x0) {
    FUN_00408230(pcVar1);
    return;
  }
  FUN_0041e9b0((int *)0x0);
  DAT_0043eac4 = 0;
  return;
}


