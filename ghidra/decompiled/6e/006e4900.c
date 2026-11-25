
void AbortCast_IfTargeting(void)

{
  char cVar1;
  
  cVar1 = IsTargeting();
  if (cVar1 != '\0') {
    AbortCast(0x1c);
  }
  return;
}

