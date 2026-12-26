
/* ==== pickup_ @ 0040a5e1 ==== 
 * signature: undefined pickup_(void)
 * body: 0040a5e1-0040a5e1
 */

/* WARNING: Control flow encountered bad instruction data */

void pickup_(void)

{
  int unaff_EBX;
  
  *(int *)(unaff_EBX + 0x5c710c5) = *(int *)(unaff_EBX + 0x5c710c5) + 1;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


