
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 Unit_C_OnHealth(int param_1,int param_2,int *param_3)

{
  int iVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined8 uVar6;
  undefined4 uVar7;
  
  iVar3 = TheTypedLookup(param_1,param_2,0x2a4);
  iVar5 = *param_3;
  Unit_NameplateReactionIfE60();
  if ((_DAT_0080679c <=
       (float)*(int *)(*(int *)(iVar3 + 0x110) + 0x40) /
       (float)*(int *)(*(int *)(iVar3 + 0x110) + 0x58)) || (cVar2 = Unit_C_IsDeadOrGhost(), cVar2 != '\0'))
  {
    Unit_C_ClearHealthFlag2();
  }
  else {
    Unit_C_SetHealthFlag2IfPresent();
  }
  if (*(int *)(*(int *)(iVar3 + 0x110) + 0x40) < iVar5) {
    Unit_C_FlashNameplateRed();
  }
  iVar1 = *(int *)(*(int *)(iVar3 + 0x110) + 0x40);
  if (iVar1 < 1) {
    if (0 < iVar5) {
      if ((param_1 == DAT_00c4da98) && (param_2 == DAT_00c4da9c)) {
        uVar7 = 1;
        uVar4 = thunk_ServerLink_TruncTickOrTsc(1);
        Client_GetTickPtr(uVar4);
        InputControl_FlushMoveKeys(uVar4,uVar7);
      }
      Unit_C_OnDeath();
      uVar4 = 0x90;
      uVar6 = TheActivePlayerGetter(0x90);
      iVar5 = TheTypedLookup(uVar6,uVar4);
      if (((iVar5 != 0) && (param_1 == DAT_00b4e2d8)) && (param_2 == DAT_00b4e2dc)) {
        Unit_C_ClearMatchedInteraction(*(undefined4 *)(iVar5 + 0xc8c),1,1);
      }
      goto LAB_0060483a;
    }
  }
  else if (0 < iVar5) goto LAB_0060483a;
  if (0 < iVar1) {
    if ((param_1 == DAT_00c4da98) && (param_2 == DAT_00c4da9c)) {
      uVar7 = 1;
      uVar4 = thunk_ServerLink_TruncTickOrTsc(1);
      Client_GetTickPtr(uVar4);
      InputControl_FlushMoveKeys(uVar4,uVar7);
    }
    *(uint *)(iVar3 + 0xc58) = *(uint *)(iVar3 + 0xc58) & 0xfffffffe;
    Unit_C_OnRevive();
    Unit_C_RebuildModelIfDisplayDiffers();
  }
LAB_0060483a:
  cVar2 = Unit_C_IsActivePlayer();
  if (cVar2 != '\0') {
    Spell_RefreshCanCastAndSignal();
  }
  return 1;
}

