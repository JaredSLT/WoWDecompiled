
undefined4 Player_C_OnGuildTimestamp(undefined4 param_1,undefined4 param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  int iVar7;
  uint uVar8;
  
  iVar4 = TheTypedLookup(param_1,param_2,0xdef);
  if (iVar4 != 0) {
    iVar2 = *(int *)(*(int *)(iVar4 + 0xe68) + 0x24);
    iVar4 = *(int *)(*(int *)(iVar4 + 0xe68) + 0xc);
    uVar8 = 0;
    if (DAT_00c4d66c != 0) {
      do {
        if (*(int *)(DAT_00c4d670 + uVar8 * 8) == iVar4) {
          iVar7 = uVar8 * 8;
          if (*(int *)(iVar7 + 4 + DAT_00c4d670) == iVar2) {
            return 1;
          }
          if (uVar8 != 0xffffffff) goto LAB_005e2987;
          break;
        }
        uVar8 = uVar8 + 1;
      } while (uVar8 < DAT_00c4d66c);
    }
    uVar1 = uVar8 + 1;
    if ((DAT_00c4d66c < uVar1) && (DAT_00c4d668 < uVar1)) {
      uVar5 = DAT_00c4d674;
      if (DAT_00c4d674 == 0) {
        if (uVar1 < 0x20) {
          uVar5 = uVar1;
          for (uVar3 = uVar8 & uVar1; uVar3 != 0; uVar3 = uVar3 - 1 & uVar3) {
            uVar5 = uVar3;
          }
          if (uVar5 == 0) {
            uVar5 = 1;
          }
        }
        else {
          DAT_00c4d674 = 0x20;
          uVar5 = 0x20;
        }
      }
      uVar6 = GUILDUPDATETIMESTAMP_RoundUp(uVar1,uVar5);
      GUILDUPDATETIMESTAMP_Realloc8(uVar6);
    }
    iVar7 = uVar8 * 8;
    DAT_00c4d66c = uVar1;
    *(int *)(iVar7 + DAT_00c4d670) = iVar4;
LAB_005e2987:
    *(int *)(iVar7 + 4 + DAT_00c4d670) = iVar2;
    GuildCache_Remove(iVar4);
    GuildStats_GetOrQuery(iVar4,&param_1,ObjectMgr_WalkChainIfFlag,0,0);
  }
  return 1;
}

