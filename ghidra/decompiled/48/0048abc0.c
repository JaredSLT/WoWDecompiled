
undefined4 __fastcall PickupPlayerMoney(undefined4 param_1)

{
  longlong lVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined8 uVar5;
  longlong lVar6;
  undefined4 uVar7;
  
  iVar2 = lua_isnumber();
  if (iVar2 != 0) {
    uVar7 = 0x90;
    uVar5 = TheActivePlayerGetter(0x90);
    iVar2 = TheTypedLookup(uVar5,uVar7);
    if (iVar2 != 0) {
      lua_tonumber();
      uVar3 = TheTruncateItCalls();
      if (uVar3 != 0) {
        lVar1 = **(longlong **)(iVar2 + 8);
        lVar6 = TheActivePlayerGetter();
        if (lVar6 == lVar1) {
          uVar4 = *(uint *)(*(int *)(iVar2 + 0xe68) + 0xf70);
        }
        else {
          uVar4 = 0;
        }
        if (uVar3 <= uVar4) {
          CursorMoney_PickupWithCoinSound();
        }
      }
    }
    return 0;
  }
  luaL_error(param_1,s_Usage__PickupPlayerMoney_amount__00842824);
  return 0;
}

