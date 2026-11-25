
undefined4 __fastcall Player_C_StoreSendMailMoney(uint param_1)

{
  longlong lVar1;
  int iVar2;
  uint uVar3;
  undefined8 uVar4;
  longlong lVar5;
  undefined4 uVar6;
  
  uVar6 = 0x90;
  uVar4 = TheActivePlayerGetter(0x90);
  iVar2 = TheTypedLookup(uVar4,uVar6);
  if (iVar2 != 0) {
    lVar1 = **(longlong **)(iVar2 + 8);
    lVar5 = TheActivePlayerGetter();
    if (lVar5 == lVar1) {
      uVar3 = *(uint *)(*(int *)(iVar2 + 0xe68) + 0xf70);
    }
    else {
      uVar3 = 0;
    }
    if (param_1 <= uVar3) {
      DAT_00b6efa4 = param_1;
      FrameScript_SignalEvent();
      return 1;
    }
  }
  Player_C_FormatIndexedMessage(0x25);
  return 0;
}

