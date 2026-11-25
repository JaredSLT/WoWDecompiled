
void LoopWhileCalleeNotOne(void)

{
  int iVar1;
  
  do {
    iVar1 = RetOnly_321();
  } while (iVar1 != 1);
  return;
}

