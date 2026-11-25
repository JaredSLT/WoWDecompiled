
void Loop3_Call_EmptyRet(void)

{
  int iVar1;
  
  iVar1 = 3;
  do {
    RetOnly_135();
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  return;
}

