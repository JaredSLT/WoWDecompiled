
/* WARNING (jumptable): Unable to track spacebase fully for stack */

undefined4 SpellLog_ReadTargetGuid(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int unaff_EBP;
  int unaff_EDI;
  undefined4 uVar4;
  
code_r0x005e81d8:
  *(int *)(unaff_EBP + -0x78) = unaff_EDI;
  *(int *)(unaff_EBP + -0x74) = unaff_EDI;
  TheEightByteReader(unaff_EBP + -0x78);
  *(undefined4 *)(unaff_EBP + -0xb8) = *(undefined4 *)(unaff_EBP + -0x78);
  *(undefined4 *)(unaff_EBP + -0xb4) = *(undefined4 *)(unaff_EBP + -0x74);
  uVar4 = *(undefined4 *)(unaff_EBP + -0x14);
  *(undefined4 *)(unaff_EBP + -0xe4) = *(undefined4 *)(unaff_EBP + -0xc);
  *(undefined4 *)(unaff_EBP + -0xe8) = *(undefined4 *)(unaff_EBP + -0x10);
LAB_005e83ff:
  UnitCombatLog_C_RouteSpellCastLog(uVar4);
  do {
    piVar1 = (int *)(unaff_EBP + -0x38);
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      do {
        while( true ) {
          iVar3 = *(int *)(unaff_EBP + -0x34) + 1;
          *(int *)(unaff_EBP + -0x34) = iVar3;
          if (*(int *)(unaff_EBP + -0x1c) <= iVar3) {
            return 1;
          }
          *(int *)(unaff_EBP + -0x18) = unaff_EDI;
          CDataStore_ReadU32(unaff_EBP + -0x18);
          *(int *)(unaff_EBP + -4) = unaff_EDI;
          CDataStore_ReadU32(unaff_EBP + -4);
          iVar2 = *(int *)(unaff_EBP + -4);
          if (iVar2 != unaff_EDI) break;
          if ((*(int *)(unaff_EBP + -0x1c) == 1) && (*(int *)(unaff_EBP + -0x18) == 3)) {
            *(undefined4 *)(unaff_EBP + -0x28) = *(undefined4 *)(unaff_EBP + -0x10);
            *(undefined4 *)(unaff_EBP + -0x24) = *(undefined4 *)(unaff_EBP + -0xc);
            *(int *)(unaff_EBP + -0x30) = unaff_EDI;
            *(int *)(unaff_EBP + -0x2c) = unaff_EDI;
            UnitCombatLog_C_RouteSpellCastLog(*(undefined4 *)(unaff_EBP + -0x14));
            return 1;
          }
        }
      } while (iVar2 <= unaff_EDI);
      iVar3 = *(int *)(unaff_EBP + -0x18) + -1;
      *(int *)(unaff_EBP + -0x84) = iVar3;
      *(int *)(unaff_EBP + -0x38) = iVar2;
    }
    else {
      iVar3 = *(int *)(unaff_EBP + -0x84);
    }
    switch(iVar3) {
    case 0:
      *(int *)(unaff_EBP + -0x50) = unaff_EDI;
      *(int *)(unaff_EBP + -0x4c) = unaff_EDI;
      TheEightByteReader(unaff_EBP + -0x50);
      *(int *)(unaff_EBP + -0xa8) = *(int *)(unaff_EBP + -0x50);
      *(int *)(unaff_EBP + -0xa4) = *(int *)(unaff_EBP + -0x4c);
      if ((*(int *)(unaff_EBP + -0x50) != *(int *)(unaff_EBP + -0x10)) ||
         (*(int *)(unaff_EBP + -0x4c) != *(int *)(unaff_EBP + -0xc))) goto LAB_005e81b7;
      break;
    default:
      uVar4 = *(undefined4 *)(unaff_EBP + -0x14);
      *(undefined4 *)(unaff_EBP + -0x30) = *(undefined4 *)(unaff_EBP + -0x10);
      *(undefined4 *)(unaff_EBP + -0x2c) = *(undefined4 *)(unaff_EBP + -0xc);
      *(int *)(unaff_EBP + -0x28) = unaff_EDI;
      *(int *)(unaff_EBP + -0x24) = unaff_EDI;
      goto LAB_005e83ff;
    case 7:
      *(int *)(unaff_EBP + -0x40) = unaff_EDI;
      *(int *)(unaff_EBP + -0x3c) = unaff_EDI;
      TheEightByteReader(unaff_EBP + -0x40);
      *(undefined4 *)(unaff_EBP + -0x90) = *(undefined4 *)(unaff_EBP + -0x40);
      *(undefined4 *)(unaff_EBP + -0x8c) = *(undefined4 *)(unaff_EBP + -0x3c);
      *(int *)(unaff_EBP + -4) = unaff_EDI;
      CDataStore_ReadU32_ObjectUpdate(unaff_EBP + -4);
      *(int *)(unaff_EBP + -0x18) = unaff_EDI;
      CDataStore_ReadU32_ObjectUpdate(unaff_EBP + -0x18);
      *(undefined4 *)(unaff_EBP + -0x20) = 0;
      TheFloatReader(unaff_EBP + -0x20);
      *(undefined4 *)(unaff_EBP + -0x100) = *(undefined4 *)(unaff_EBP + -0x10);
      *(undefined4 *)(unaff_EBP + -0xfc) = *(undefined4 *)(unaff_EBP + -0xc);
      thunk_UnitCombatLog_C_LogPowerDrainOrLeech_0(*(undefined4 *)(unaff_EBP + -0x14),*(undefined4 *)(unaff_EBP + -0x18),
                   *(undefined4 *)(unaff_EBP + -4),*(undefined4 *)(unaff_EBP + -0x20));
      break;
    case 0x11:
    case 0x25:
    case 0x3e:
    case 0x44:
    case 0x4e:
    case 0x5a:
    case 0x6b:
    case 0x70:
    case 0x71:
    case 0x73:
    case 0x7c:
    case 0x7d:
      goto code_r0x005e81d8;
    case 0x12:
      *(int *)(unaff_EBP + -0x70) = unaff_EDI;
      *(int *)(unaff_EBP + -0x6c) = unaff_EDI;
      TheEightByteReader(unaff_EBP + -0x70);
      *(undefined4 *)(unaff_EBP + -0x10c) = *(undefined4 *)(unaff_EBP + -0x6c);
      *(undefined4 *)(unaff_EBP + -0x110) = *(undefined4 *)(unaff_EBP + -0x70);
      *(int *)(unaff_EBP + -4) = unaff_EDI;
      CDataStore_ReadU32_ObjectUpdate(unaff_EBP + -4);
      UnitCombatLog_C_LogExtraAttacks(*(undefined4 *)(unaff_EBP + -0x14));
      break;
    case 0x17:
      *(int *)(unaff_EBP + -4) = unaff_EDI;
      CDataStore_ReadU32(unaff_EBP + -4);
      *(undefined4 *)(unaff_EBP + -0xd8) = *(undefined4 *)(unaff_EBP + -0x10);
      *(undefined4 *)(unaff_EBP + -0xd4) = *(undefined4 *)(unaff_EBP + -0xc);
      UnitCombatLog_C_LogEffect18Item();
      break;
    case 0x20:
    case 0x3a:
      *(int *)(unaff_EBP + -0x68) = unaff_EDI;
      *(int *)(unaff_EBP + -100) = unaff_EDI;
      TheEightByteReader(unaff_EBP + -0x68);
      *(undefined4 *)(unaff_EBP + -0xa0) = *(undefined4 *)(unaff_EBP + -0x68);
      *(undefined4 *)(unaff_EBP + -0x9c) = *(undefined4 *)(unaff_EBP + -100);
      *(undefined4 *)(unaff_EBP + -0xb0) = *(undefined4 *)(unaff_EBP + -0x10);
      *(undefined4 *)(unaff_EBP + -0xac) = *(undefined4 *)(unaff_EBP + -0xc);
      UnitCombatLog_C_LogOpenLock(*(undefined4 *)(unaff_EBP + -0x14));
      break;
    case 0x43:
      *(int *)(unaff_EBP + -0x60) = unaff_EDI;
      *(int *)(unaff_EBP + -0x5c) = unaff_EDI;
      TheEightByteReader(unaff_EBP + -0x60);
      *(undefined4 *)(unaff_EBP + -200) = *(undefined4 *)(unaff_EBP + -0x60);
      *(undefined4 *)(unaff_EBP + -0xc4) = *(undefined4 *)(unaff_EBP + -0x5c);
      *(int *)(unaff_EBP + -4) = unaff_EDI;
      CDataStore_ReadU32(unaff_EBP + -4);
      *(undefined4 *)(unaff_EBP + -0x108) = *(undefined4 *)(unaff_EBP + -0x10);
      *(undefined4 *)(unaff_EBP + -0x104) = *(undefined4 *)(unaff_EBP + -0xc);
      UnitCombatLog_C_LogSpellInterrupt(*(undefined4 *)(unaff_EBP + -4));
      break;
    case 100:
      *(int *)(unaff_EBP + -4) = unaff_EDI;
      CDataStore_ReadU32(unaff_EBP + -4);
      *(undefined4 *)(unaff_EBP + -0x98) = *(undefined4 *)(unaff_EBP + -0x10);
      *(undefined4 *)(unaff_EBP + -0x94) = *(undefined4 *)(unaff_EBP + -0xc);
      UnitCombatLog_C_LogFeedPet();
      break;
    case 0x65:
      *(int *)(unaff_EBP + -0x58) = unaff_EDI;
      *(int *)(unaff_EBP + -0x54) = unaff_EDI;
      TheEightByteReader(unaff_EBP + -0x58);
      *(undefined4 *)(unaff_EBP + -0xe0) = *(undefined4 *)(unaff_EBP + -0x58);
      *(undefined4 *)(unaff_EBP + -0xdc) = *(undefined4 *)(unaff_EBP + -0x54);
      *(undefined4 *)(unaff_EBP + -0xf0) = *(undefined4 *)(unaff_EBP + -0x10);
      *(undefined4 *)(unaff_EBP + -0xec) = *(undefined4 *)(unaff_EBP + -0xc);
      UnitCombatLog_C_LogDismissPet();
      break;
    case 0x6e:
      *(int *)(unaff_EBP + -0x48) = unaff_EDI;
      *(int *)(unaff_EBP + -0x44) = unaff_EDI;
      TheEightByteReader(unaff_EBP + -0x48);
      *(undefined4 *)(unaff_EBP + -0x80) = *(undefined4 *)(unaff_EBP + -0x48);
      *(undefined4 *)(unaff_EBP + -0x7c) = *(undefined4 *)(unaff_EBP + -0x44);
      *(int *)(unaff_EBP + -4) = unaff_EDI;
      CDataStore_ReadU32(unaff_EBP + -4);
      *(int *)(unaff_EBP + -0x18) = unaff_EDI;
      CDataStore_ReadU32(unaff_EBP + -0x18);
      if ((*(int *)(unaff_EBP + -4) == -1) && (*(int *)(unaff_EBP + -0x18) == -1)) {
        *(undefined4 *)(unaff_EBP + -0xbc) = *(undefined4 *)(unaff_EBP + -0xc);
        *(undefined4 *)(unaff_EBP + -0xc0) = *(undefined4 *)(unaff_EBP + -0x10);
        UnitCombatLog_C_LogDurabilityDamageAll(*(undefined4 *)(unaff_EBP + -0x14));
      }
      else {
        *(undefined4 *)(unaff_EBP + -0xd0) = *(undefined4 *)(unaff_EBP + -0x10);
        *(undefined4 *)(unaff_EBP + -0xcc) = *(undefined4 *)(unaff_EBP + -0xc);
        UnitCombatLog_C_LogDurabilityDamageItem(*(int *)(unaff_EBP + -4),*(undefined4 *)(unaff_EBP + -0x14),
                     *(int *)(unaff_EBP + -0x18));
      }
    }
  } while( true );
LAB_005e81b7:
  *(int *)(unaff_EBP + -0xf8) = *(int *)(unaff_EBP + -0x10);
  uVar4 = *(undefined4 *)(unaff_EBP + -0x14);
  *(int *)(unaff_EBP + -0xf4) = *(int *)(unaff_EBP + -0xc);
  goto LAB_005e83ff;
}

