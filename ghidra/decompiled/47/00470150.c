
void ChrClassesRec_RegisterAtexitFree(void)

{
  Crt_AtexitMapOnexitResult(CharCreate_AtexitFreeChrClasses);
  return;
}

