
undefined4 Player_C_LearnedSpell(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined2 *puVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  undefined8 uVar8;
  undefined4 uVar9;
  short local_6;
  
  CDataStore_ReadU16_WorldPacket((int)&param_2 + 2);
  TheTwoByteReader(&local_6);
  uVar9 = 0x90;
  uVar8 = TheActivePlayerGetter(0x90);
  iVar5 = TheTypedLookup(uVar8,uVar9);
  iVar4 = DAT_00c4d2a8;
  if (iVar5 != 0) {
    Player_ApplyLearnedSpell(param_2._2_2_,(int)local_6,1,1);
    return 1;
  }
  uVar7 = DAT_00c4d2a4 + 1;
  if (DAT_00c4d2a0 < uVar7) {
    uVar6 = DAT_00c4d2ac;
    if (DAT_00c4d2ac == 0) {
      if (uVar7 < 0x40) {
        uVar6 = uVar7;
        for (uVar3 = DAT_00c4d2a4 & uVar7; uVar3 != 0; uVar3 = uVar3 - 1 & uVar3) {
          uVar6 = uVar3;
        }
        if (uVar6 == 0) {
          uVar6 = 1;
        }
      }
      else {
        DAT_00c4d2ac = 0x40;
        uVar6 = 0x40;
      }
    }
    if (uVar7 % uVar6 != 0) {
      uVar7 = (uVar6 - uVar7 % uVar6) + uVar7;
    }
    DAT_00c4d2a0 = uVar7;
    DAT_00c4d2a8 = SMem3_ReallocCopyZeroTail(DAT_00c4d2a8,uVar7 * 4,s___AUInitialSpellStruct___0086014c,
                                0xfffffffe,0x10);
    if ((DAT_00c4d2a8 == 0) &&
       (DAT_00c4d2a8 = SMem3_AllocThenZeroIfFlag8(uVar7 * 4,s___AUInitialSpellStruct___0086014c,0xfffffffe,0),
       iVar4 != 0)) {
      if (DAT_00c4d2a4 <= uVar7) {
        uVar7 = DAT_00c4d2a4;
      }
      uVar6 = 0;
      if (uVar7 != 0) {
        do {
          puVar1 = (undefined4 *)(DAT_00c4d2a8 + uVar6 * 4);
          if (puVar1 != (undefined4 *)0x0) {
            *puVar1 = *(undefined4 *)(iVar4 + uVar6 * 4);
          }
          uVar6 = uVar6 + 1;
        } while (uVar6 < uVar7);
      }
      SMem3_FreeLockedAlways1(iVar4,s___AUInitialSpellStruct___0086014c,0xfffffffe,0);
    }
  }
  puVar2 = (undefined2 *)(DAT_00c4d2a8 + DAT_00c4d2a4 * 4);
  DAT_00c4d2a4 = DAT_00c4d2a4 + 1;
  *puVar2 = param_2._2_2_;
  puVar2[1] = local_6;
  return 1;
}

