
void PartyFrame_FreeLfgResults(void)

{
  uint uVar1;
  
  uVar1 = 0;
  do {
    if (*(int *)((int)&DAT_00bc6fd8 + uVar1) != 0) {
      SMem3_FreeLockedAlways1(*(int *)((int)&DAT_00bc6fd8 + uVar1),s_delete_0082e1f8,0xffffffff,0);
    }
    uVar1 = uVar1 + 4;
  } while (uVar1 < 200);
  ClientServices_ClearConnIndexedSlots();
  ClientServices_ClearConnIndexedSlots();
  ClientServices_ClearConnIndexedSlots();
  return;
}

