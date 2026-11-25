
undefined4 __thiscall
Player_C_SkillIncreased(int param_1,undefined4 param_2,undefined4 param_3,ushort *param_4)

{
  longlong lVar1;
  undefined2 uVar2;
  ushort uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  longlong lVar9;
  
  uVar7 = (uint)*param_4;
  iVar4 = TheTypedLookup(param_2,param_3,0xe70);
  uVar8 = (param_1 - 0x84cU) / 0xc;
  if (iVar4 != 0) {
    lVar1 = **(longlong **)(iVar4 + 8);
    lVar9 = TheActivePlayerGetter();
    if (lVar9 == lVar1) {
      uVar5 = (uint)*(ushort *)(*(int *)(iVar4 + 0xe68) + (uVar8 * 3 + 0x213) * 4);
      if (uVar5 != 0) {
        uVar5 = uVar5 + *(ushort *)(*(int *)(iVar4 + 0xe68) + 0x852 + uVar8 * 0xc);
      }
    }
    else {
      uVar5 = 0;
    }
    if (uVar5 != uVar7) {
      Player_C_FireAttackDefenseRanged();
      lVar1 = **(longlong **)(iVar4 + 8);
      lVar9 = TheActivePlayerGetter();
      if (lVar9 == lVar1) {
        param_4 = (ushort *)(uint)*(ushort *)(*(int *)(iVar4 + 0xe68) + (uVar8 * 3 + 0x213) * 4);
        if (param_4 != (ushort *)0x0) {
          param_4 = (ushort *)
                    ((int)param_4 + (uint)*(ushort *)(*(int *)(iVar4 + 0xe68) + 0x852 + uVar8 * 0xc)
                    );
        }
      }
      else {
        param_4 = (ushort *)0x0;
      }
      lVar1 = **(longlong **)(iVar4 + 8);
      lVar9 = TheActivePlayerGetter();
      if (lVar9 == lVar1) {
        uVar2 = *(undefined2 *)(*(int *)(iVar4 + 0xe68) + 0x848 + uVar8 * 0xc);
      }
      else {
        uVar2 = 0;
      }
      ConsoleClient_VWriteLineStack08(s_Skill__d_increased_from__d_to__d_0086027c,uVar2,uVar7,param_4);
      Player_C_RebuildSkillList();
      lVar1 = **(longlong **)(iVar4 + 8);
      lVar9 = TheActivePlayerGetter();
      if (lVar9 == lVar1) {
        uVar3 = *(ushort *)(*(int *)(iVar4 + 0xe68) + 0x848 + uVar8 * 0xc);
      }
      else {
        uVar3 = 0;
      }
      if (DAT_00c0d930 < (int)(uint)uVar3) {
        param_4 = (ushort *)0x0;
      }
      else {
        param_4 = *(ushort **)(DAT_00c0d92c + (uint)uVar3 * 4);
      }
      lVar1 = **(longlong **)(iVar4 + 8);
      lVar9 = TheActivePlayerGetter();
      if (lVar9 == lVar1) {
        uVar2 = *(undefined2 *)(*(int *)(iVar4 + 0xe68) + 0x848 + uVar8 * 0xc);
      }
      else {
        uVar2 = 0;
      }
      iVar6 = SkillLineAbility_FirstRaceClassMatch(uVar2);
      if (param_4 != (ushort *)0x0) {
        if ((iVar6 != 0) && ((*(uint *)(iVar6 + 0x10) & 0x402) == 0)) {
          if (uVar7 == 0) {
            Player_C_FormatIndexedMessage(0x35,*(undefined4 *)((int)param_4 + 0xc + DAT_00c0e080 * 4));
          }
          else {
            lVar1 = **(longlong **)(iVar4 + 8);
            lVar9 = TheActivePlayerGetter();
            if (lVar9 == lVar1) {
              iVar6 = (uVar8 * 3 + 0x213) * 4;
              uVar7 = (uint)*(ushort *)(*(int *)(iVar4 + 0xe68) + iVar6);
              if ((uVar7 != 0) &&
                 (uVar7 + *(ushort *)(*(int *)(iVar4 + 0xe68) + 0x852 + uVar8 * 0xc) != 0)) {
                lVar1 = **(longlong **)(iVar4 + 8);
                lVar9 = TheActivePlayerGetter();
                if (lVar9 == lVar1) {
                  uVar7 = (uint)*(ushort *)(*(int *)(iVar4 + 0xe68) + iVar6);
                  if (uVar7 != 0) {
                    uVar7 = uVar7 + *(ushort *)(*(int *)(iVar4 + 0xe68) + 0x852 + uVar8 * 0xc);
                  }
                }
                else {
                  uVar7 = 0;
                }
                Player_C_FormatIndexedMessage(0x36,*(undefined4 *)((int)param_4 + 0xc + DAT_00c0e080 * 4),uVar7);
              }
            }
          }
        }
        if (*(int *)((int)param_4 + 4) == 0xb) {
          Player_C_WalkObjectsIfPlayer();
        }
      }
    }
  }
  Player_C_RefreshTrainerList();
  TradeSkillFrame_RebuildRecipes();
  return 1;
}

