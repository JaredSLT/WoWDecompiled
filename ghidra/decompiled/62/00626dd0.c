
undefined4 UnitCombatLog_C_HandlePeriodicAuraLog(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  int iStack_44;
  int iStack_40;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  uint uStack_18;
  uint uStack_14;
  
  iVar1 = StormHashC4edb0_FindEqualName();
  if ((iVar1 == 0) || (*(int *)(iVar1 + 0x28) == 0)) {
    *(undefined4 *)(param_2 + 0x14) = *(undefined4 *)(param_2 + 0x10);
  }
  else {
    TheByteReader_OrShiftedBytes();
    TheByteReader_OrShiftedBytes();
    iStack_2c = 0;
    CDataStore_ReadU32(&iStack_2c);
    iStack_3c = 0;
    CDataStore_ReadU32(&iStack_3c);
    if (((iStack_2c < 0) || (DAT_00c0d78c < iStack_2c)) ||
       (iStack_38 = *(int *)(DAT_00c0d788 + iStack_2c * 4), iStack_38 == 0)) {
      *(undefined4 *)(param_2 + 0x14) = *(undefined4 *)(param_2 + 0x10);
      return 1;
    }
    iStack_40 = TheTypedLookup(uStack_20,uStack_1c,0x6d4);
    if (iStack_40 == 0) {
      *(undefined4 *)(param_2 + 0x14) = *(undefined4 *)(param_2 + 0x10);
      return 1;
    }
    iStack_44 = 0;
    if (0 < iStack_3c) {
      do {
        uStack_14 = 0;
        CDataStore_ReadU32(&uStack_14);
        switch(uStack_14) {
        case 3:
        case 0x59:
          uStack_18 = 0;
          CDataStore_ReadU32(&uStack_18);
          uStack_14 = 0;
          CDataStore_ReadU32(&uStack_14);
          iStack_34 = 0;
          CDataStore_ReadU32(&iStack_34);
          iStack_30 = 0;
          CDataStore_ReadU32(&iStack_30);
          if ((*(uint *)(iStack_38 + 0x18) & 0x100) == 0) {
            if (uStack_18 == 0) {
              if (iStack_34 == 0) {
                if (iStack_30 == 0) goto LAB_00626f87;
                uStack_90 = uStack_28;
                uStack_8c = uStack_24;
                uVar4 = 2;
                puVar2 = &uStack_90;
              }
              else {
                uStack_60 = uStack_28;
                uStack_5c = uStack_24;
                uVar4 = 10;
                puVar2 = &uStack_60;
              }
              UnitCombatLog_C_SubmitMiss(puVar2,uVar4,iStack_38);
            }
            else {
              uStack_50 = uStack_28;
              uStack_4c = uStack_24;
              Unit_C_SubmitCombatNumber(&uStack_50,uStack_18,iStack_38,0);
            }
LAB_00626f87:
            uVar3 = 0;
            if (iStack_34 != 0) {
              uVar3 = 0x20;
            }
            if (iStack_30 != 0) {
              uVar3 = uVar3 | 0x40;
            }
            uStack_70 = uStack_20;
            uStack_6c = uStack_1c;
            UnitCombatLog_EmitHitModifierFwd(uStack_14,uVar3);
          }
          uStack_80 = uStack_28;
          uStack_7c = uStack_24;
          UnitCombatLog_C_LogPeriodicDamage(iStack_2c,uStack_18,uStack_14,iStack_34,iStack_30);
          break;
        default:
          *(undefined4 *)(param_2 + 0x14) = *(undefined4 *)(param_2 + 0x10);
          return 1;
        case 8:
        case 0x14:
          uStack_14 = 0;
          CDataStore_ReadU32(&uStack_14);
          if ((*(uint *)(iStack_38 + 0x18) & 0x100) == 0) {
            UnitCombat_PostHeal(0);
          }
          uStack_54 = uStack_1c;
          uStack_58 = uStack_20;
          uStack_68 = uStack_28;
          uStack_64 = uStack_24;
          UnitCombatLog_C_LogPeriodicHeal(iStack_2c,uStack_14);
          break;
        case 0x15:
        case 0x18:
          uStack_18 = 0;
          CDataStore_ReadU32(&uStack_18);
          uStack_14 = 0;
          CDataStore_ReadU32(&uStack_14);
          uVar3 = UnitMana_PowerTableDword();
          uStack_14 = uStack_14 / uVar3;
          if ((*(uint *)(iStack_38 + 0x18) & 0x100) == 0) {
            uStack_78 = uStack_20;
            uStack_74 = uStack_1c;
            RetPop4_7(uStack_14);
          }
          uStack_88 = uStack_20;
          uStack_84 = uStack_1c;
          thunk_UnitCombatLog_C_LogPowerGain_1(iStack_2c,uStack_18,uStack_14);
          break;
        case 0x40:
          uStack_14 = 0;
          CDataStore_ReadU32(&uStack_14);
          uStack_18 = 0;
          CDataStore_ReadU32(&uStack_18);
          uStack_48 = 0;
          TheFloatReader(&uStack_48);
          uVar3 = UnitMana_PowerTableDword();
          thunk_UnitCombatLog_C_LogPowerDrainOrLeech_1(iStack_2c,uStack_14,uStack_18 / uVar3,uStack_48);
        }
        iStack_44 = iStack_44 + 1;
        if (iStack_3c <= iStack_44) {
          return 1;
        }
      } while( true );
    }
  }
  return 1;
}

