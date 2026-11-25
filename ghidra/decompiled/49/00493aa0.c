
longlong Player_C_FindGroupMemberByName(int param_1)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  undefined8 uVar5;
  longlong lVar6;
  undefined4 uVar7;
  undefined4 local_20;
  undefined4 local_1c;
  undefined8 local_18;
  
  uVar7 = 0x90;
  uVar5 = TheActivePlayerGetter(0x90);
  iVar1 = TheTypedLookup(uVar5,uVar7);
  if (iVar1 == 0) {
    return 0;
  }
  if (param_1 != 1) {
    uVar4 = 0;
    do {
      lVar6 = PartyFrame_GuidPairAtIndex();
      local_18 = lVar6;
      if (lVar6 != 0) {
        iVar1 = TheTypedLookup(lVar6,0x1a3b);
        if (iVar1 == 0) {
          local_20 = 0;
          local_1c = 0;
          iVar1 = NameCache_GetOrQuery(local_18,&local_20,0,0,0);
          if (iVar1 != 0) {
            iVar1 = Player_C_MatchGroupName(iVar1,0x4f1502f9);
            if (iVar1 == 0) {
              return local_18;
            }
          }
        }
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < 4);
    if ((param_1 != 3) && (uVar4 = 0, DAT_00b713e0 != 0)) {
      uVar3 = DAT_00b713e0;
      if (DAT_00b713e0 != 0) goto LAB_00493bb5;
      piVar2 = (int *)0x0;
      while( true ) {
        local_18._0_4_ = *piVar2;
        local_18._4_4_ = piVar2[1];
        if (((int)local_18 != 0 || local_18._4_4_ != 0) &&
           (iVar1 = TheTypedLookup((int)local_18,local_18._4_4_,0x1a4a), uVar3 = DAT_00b713e0,
           iVar1 == 0)) {
          local_20 = 0;
          local_1c = 0;
          iVar1 = NameCache_GetOrQuery((int)local_18,local_18._4_4_,&local_20,0,0,0);
          uVar3 = DAT_00b713e0;
          if (iVar1 != 0) {
            iVar1 = Player_C_MatchGroupName(iVar1,0x4f1502f9);
            uVar3 = DAT_00b713e0;
            if (iVar1 == 0) {
              return CONCAT44(local_18._4_4_,(int)local_18);
            }
          }
        }
        uVar4 = uVar4 + 1;
        if (uVar3 <= uVar4) break;
LAB_00493bb5:
        piVar2 = (int *)(&DAT_00b712a8)[uVar4];
      }
    }
  }
  ObjectMgr_WalkChainAcUntilVisitor0();
  return 0;
}

