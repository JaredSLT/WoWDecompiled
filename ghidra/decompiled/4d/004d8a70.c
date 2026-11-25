
void Trainer_SendBuy1b2WhileCount(void)

{
  uint uVar1;
  
  uVar1 = 0;
  if (DAT_00b73a18 != 0) {
    do {
      Trainer_SendBuySpell1b2();
      uVar1 = uVar1 + 1;
    } while (uVar1 < DAT_00b73a18);
  }
  return;
}

