
void MerchantFrame_InitAndWatchBuyback(void)

{
  int iVar1;
  undefined4 *puVar2;
  undefined8 uVar3;
  undefined4 uVar4;
  code *pcVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  
  uVar7 = 0;
  uVar6 = 0;
  pcVar5 = Player_C_OrderBuybackAndSignal;
  uVar4 = 0x60;
  DAT_00bddfa0 = 0;
  DAT_00bddfa4 = 0;
  DAT_00bddfa8 = 0;
  puVar2 = &DAT_00bdd118;
  for (iVar1 = 0x380; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  uVar3 = TheActivePlayerGetter(0x60,Player_C_OrderBuybackAndSignal,0,0);
  CMirrorHandler_PushLookedUpField(uVar3,uVar4,pcVar5,uVar6,uVar7);
  Player_C_OrderBuybackSlots();
  return;
}

