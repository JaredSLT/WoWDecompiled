
void LocalUnwind_SaveFrame(void)

{
  undefined4 in_EAX;
  int unaff_EBP;
  
  DAT_0082f35c = *(undefined4 *)(unaff_EBP + 8);
  DAT_0082f358 = in_EAX;
  DAT_0082f360 = unaff_EBP;
  return;
}

