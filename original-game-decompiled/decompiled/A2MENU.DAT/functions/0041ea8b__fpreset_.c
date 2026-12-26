
/* ==== _fpreset_ @ 0041ea8b ==== 
 * signature: undefined _fpreset_(void)
 * body: 0041ea8b-0041ea8b
 */

void __fastcall _fpreset_(undefined4 param_1,undefined4 param_2)

{
  if (DAT_00435f91 == '\0') {
    return;
  }
  if (DAT_00435f91 != '\0') {
    pcRam00436678 = __save_8087_;
    pcRam0043667c = __rest_8087_;
  }
  func_0x0042118c(param_2);
  return;
}


