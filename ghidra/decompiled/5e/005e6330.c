
undefined4 Player_C_ReplaceInitialSpell(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined2 *puVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  undefined8 uVar8;
  undefined4 uVar9;
  short local_6;
  
  CDataStore_ReadU16_WorldPacket(&local_6);
  CDataStore_ReadU16_WorldPacket((int)&param_2 + 2);
  ActionBar_ReplaceMatchedSpell();
  SpellBook_RemoveThenLearn();
  uVar9 = 0x90;
  uVar8 = TheActivePlayerGetter(0x90);
  iVar4 = TheTypedLookup(uVar8,uVar9);
  if (iVar4 == 0) {
    uVar5 = 0;
    if (DAT_00c4d2a4 != 0) {
      do {
        if (*(short *)(DAT_00c4d2a8 + uVar5 * 4) == local_6) {
          *(undefined2 *)(DAT_00c4d2a8 + uVar5 * 4) = param_2._2_2_;
          break;
        }
        uVar5 = uVar5 + 1;
      } while (uVar5 < DAT_00c4d2a4);
    }
    iVar4 = DAT_00c4d2a8;
    if (uVar5 == DAT_00c4d2a4) {
      uVar5 = DAT_00c4d2a4 + 1;
      if (DAT_00c4d2a0 < uVar5) {
        uVar7 = DAT_00c4d2ac;
        if (DAT_00c4d2ac == 0) {
          if (uVar5 < 0x40) {
            uVar7 = uVar5;
            for (uVar3 = DAT_00c4d2a4 & uVar5; uVar3 != 0; uVar3 = uVar3 - 1 & uVar3) {
              uVar7 = uVar3;
            }
            if (uVar7 == 0) {
              uVar7 = 1;
            }
          }
          else {
            DAT_00c4d2ac = 0x40;
            uVar7 = 0x40;
          }
        }
        if (uVar5 % uVar7 != 0) {
          uVar5 = (uVar7 - uVar5 % uVar7) + uVar5;
        }
        DAT_00c4d2a0 = uVar5;
        DAT_00c4d2a8 = SMem3_ReallocCopyZeroTail(DAT_00c4d2a8,uVar5 * 4,s___AUInitialSpellStruct___0086014c,
                                    0xfffffffe,0x10);
        if ((DAT_00c4d2a8 == 0) &&
           (iVar6 = SMem3_AllocThenZeroIfFlag8(uVar5 * 4,s___AUInitialSpellStruct___0086014c,0xfffffffe,0),
           DAT_00c4d2a8 = iVar6, iVar4 != 0)) {
          if (DAT_00c4d2a4 <= uVar5) {
            uVar5 = DAT_00c4d2a4;
          }
          uVar7 = 0;
          if (uVar5 != 0) {
            do {
              puVar1 = (undefined4 *)(iVar6 + uVar7 * 4);
              if (puVar1 != (undefined4 *)0x0) {
                *puVar1 = *(undefined4 *)(iVar4 + uVar7 * 4);
                iVar6 = DAT_00c4d2a8;
              }
              uVar7 = uVar7 + 1;
            } while (uVar7 < uVar5);
          }
          SMem3_FreeLockedAlways1(iVar4,s___AUInitialSpellStruct___0086014c,0xfffffffe,0);
        }
      }
      puVar2 = (undefined2 *)(DAT_00c4d2a8 + DAT_00c4d2a4 * 4);
      DAT_00c4d2a4 = DAT_00c4d2a4 + 1;
      *puVar2 = param_2._2_2_;
      puVar2[1] = 0;
    }
  }
  else {
    Player_RemoveLearnedSpell(local_6,1);
    Player_ApplyLearnedSpell(param_2._2_2_,0,0,0);
  }
  Player_C_TalentPointsSpent();
  Player_C_RefreshTrainerList();
  return 1;
}

