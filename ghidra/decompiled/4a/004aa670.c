
undefined * __fastcall Player_C_BattlefieldFlagTexture(int param_1)

{
  int iVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  
  if ((DAT_00b6e6d8 != 0 || DAT_00b6e6dc != 0) && (param_1 == 0)) {
    uVar3 = 0x90;
    uVar2 = TheActivePlayerGetter(0x90);
    iVar1 = TheTypedLookup(uVar2,uVar3);
    if (iVar1 != 0) {
      iVar1 = Player_C_RaceFactionSide();
      if (-1 < iVar1) {
        return (&PTR_s_AllianceFlag_008457d4)[iVar1];
      }
    }
  }
  return (undefined *)0x0;
}

