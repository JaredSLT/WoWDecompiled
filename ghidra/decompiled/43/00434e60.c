
void Tb_DeleteButtonsDownFromCount(void)

{
  int iVar1;
  
  for (iVar1 = Tb_SendButtonCount(); -1 < iVar1; iVar1 = iVar1 + -1) {
    Tb_DeleteButton(iVar1);
  }
  return;
}

