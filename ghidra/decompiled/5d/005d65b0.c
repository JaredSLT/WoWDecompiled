
void __fastcall Object_CorpsePairIfPlayerThenReleaseModel(int param_1)

{
  longlong lVar1;
  longlong lVar2;
  
  if (((*(byte *)((int)*(longlong **)(param_1 + 0x110) + 0x74) & 1) == 0) &&
     (lVar1 = **(longlong **)(param_1 + 0x110), lVar2 = TheActivePlayerGetter(), lVar2 == lVar1)) {
    Corpse_C_StoreCreatePair(0,0);
  }
  Object_ReleaseModelAt2b4();
  SWModel_UnlinkLightOrPushFadeout38();
  Unit_C_PushModelFadeout();
  return;
}

