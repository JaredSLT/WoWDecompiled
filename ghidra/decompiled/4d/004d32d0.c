
void __fastcall Player_C_AddSkillUpRank(uint param_1)

{
  int *piVar1;
  longlong lVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  undefined8 uVar7;
  longlong lVar8;
  undefined4 uVar9;
  uint local_8;
  
  if (param_1 < DAT_00b731b8) {
    uVar9 = 0x90;
    uVar7 = TheActivePlayerGetter(0x90);
    iVar3 = TheTypedLookup(uVar7,uVar9);
    if (iVar3 != 0) {
      iVar4 = **(int **)(DAT_00b7318c + param_1 * 4);
      if ((iVar4 < 0) || (DAT_00c0d930 < iVar4)) {
        iVar6 = 0;
      }
      else {
        iVar6 = *(int *)(DAT_00c0d92c + iVar4 * 4);
      }
      iVar4 = SkillLineAbility_FirstRaceClassMatch(iVar4);
      if ((iVar6 != 0) && (iVar4 != 0)) {
        iVar4 = ActivePlayer_FindU16StrideCAt848(**(undefined4 **)(DAT_00b7318c + param_1 * 4));
        lVar2 = **(longlong **)(iVar3 + 8);
        lVar8 = TheActivePlayerGetter();
        if (lVar8 == lVar2) {
          local_8 = (uint)*(ushort *)(*(int *)(iVar3 + 0xe68) + (iVar4 * 3 + 0x213) * 4);
          if (local_8 != 0) {
            local_8 = local_8 + *(ushort *)(*(int *)(iVar3 + 0xe68) + 0x852 + iVar4 * 0xc);
          }
        }
        else {
          local_8 = 0;
        }
        lVar2 = **(longlong **)(iVar3 + 8);
        lVar8 = TheActivePlayerGetter();
        if (lVar8 == lVar2) {
          uVar5 = (uint)*(ushort *)(*(int *)(iVar3 + 0xe68) + 0x84e + iVar4 * 0xc);
          if (uVar5 != 0) {
            uVar5 = uVar5 + *(ushort *)(*(int *)(iVar3 + 0xe68) + iVar4 * 0xc + 0x852);
          }
        }
        else {
          uVar5 = 0;
        }
        if ((int)(*(int *)(*(int *)(DAT_00b7318c + param_1 * 4) + 0x10) + local_8) < (int)uVar5) {
          iVar4 = Player_LookupSkillRankCell();
          lVar2 = **(longlong **)(iVar3 + 8);
          lVar8 = TheActivePlayerGetter();
          if (lVar8 == lVar2) {
            iVar3 = *(int *)(*(int *)(iVar3 + 0xe68) + 0xe4c);
          }
          else {
            iVar3 = 0;
          }
          if (DAT_00b731d0 + iVar4 <= iVar3) {
            piVar1 = (int *)(*(int *)(DAT_00b7318c + param_1 * 4) + 0x10);
            *piVar1 = *piVar1 + 1;
            DAT_00b731d0 = DAT_00b731d0 + iVar4;
            FrameScript_SignalEvent();
          }
        }
      }
    }
  }
  return;
}

