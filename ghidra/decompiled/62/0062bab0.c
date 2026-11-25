
void __fastcall
UnitCombatLog_FormatMissResult(int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
            undefined4 param_6,char param_7)

{
  int iVar1;
  char cVar2;
  char *pcVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined1 local_20 [4];
  int local_1c;
  int local_18;
  undefined4 local_14;
  int local_10;
  char *local_c;
  int local_8;
  
  if (((((param_1 != 0) && (-1 < param_2)) && (param_2 <= DAT_00c0d78c)) &&
      ((iVar1 = *(int *)(DAT_00c0d788 + param_2 * 4), iVar1 != 0 &&
       ((*(uint *)(iVar1 + 0x18) & 0x180) == 0)))) &&
     ((**(char **)(iVar1 + 0x1e0 + DAT_00c0e080 * 4) != '\0' &&
      (local_18 = iVar1,
      cVar2 = UnitCombatLog_C_SourceOrTargetInRange(param_3,param_4,local_20,param_5,param_6,&local_8,&local_14,&local_1c),
      cVar2 != '\0')))) {
    local_14 = *(undefined4 *)(iVar1 + 0x1e0 + DAT_00c0e080 * 4);
    local_1c = param_1 + -2;
    switch(local_1c) {
    case 0:
      pcVar3 = (char *)UnitCombatLog_C_SpellResistKey(&local_10);
      break;
    case 1:
      pcVar3 = (char *)UnitCombatLog_C_SpellDodgedString(&local_10);
      break;
    case 2:
      pcVar3 = (char *)UnitCombatLog_C_SpellParriedString(&local_10);
      break;
    case 3:
      pcVar3 = (char *)UnitCombatLog_C_SpellBlockedString(&local_10);
      break;
    case 4:
      pcVar3 = (char *)UnitCombatLog_C_SpellEvadedString(&local_10);
      break;
    case 5:
    case 6:
      pcVar3 = (char *)UnitCombatLog_C_SpellImmuneString(&local_10);
      break;
    case 7:
      pcVar3 = (char *)UnitCombatLog_C_SpellDeflectedString(&local_10);
      break;
    default:
      pcVar3 = (char *)UnitCombatLog_C_SpellMissString(&local_10);
      break;
    case 9:
      pcVar3 = (char *)UnitCombatLog_C_SpellReflectString(&local_10);
    }
    if ((pcVar3 != (char *)0x0) && (*pcVar3 != '\0')) {
      local_c = (char *)FrameScript_GetText(0);
      if ((local_c == (char *)0x0) || (*local_c == '\0')) {
        UnitCombatLog_C_WarnStringfileMiss();
      }
      else {
        if (param_7 == '\0') {
          uVar4 = UnitCombatLog_HarmOrGainMsgId(local_18);
        }
        else {
          uVar4 = UnitCombatLog_DamageShieldChannel();
        }
        if (local_10 == 0) {
          UnitCombatLog_C_PostUnlessType5e(uVar4,local_c,local_14);
        }
        else if (local_10 == 1) {
          uVar5 = UnitCombatLog_C_ObjectName(local_14);
          UnitCombatLog_C_PostUnlessType5e(uVar4,local_c,uVar5);
        }
        else if (local_10 == 2) {
          uVar5 = UnitCombatLog_C_ObjectName();
          UnitCombatLog_C_PostUnlessType5e(uVar4,local_c,local_14,uVar5);
        }
        else if (local_10 == 3) {
          uVar5 = UnitCombatLog_C_ObjectName();
          uVar5 = UnitCombatLog_C_ObjectName(local_14,uVar5);
          UnitCombatLog_C_PostUnlessType5e(uVar4,local_c,uVar5);
        }
        if (local_8 == 0) {
          switch(local_1c) {
          case 0:
            UnitCombatLog_C_PostInterruptKeyDirect();
            return;
          case 1:
            UnitCombatLog_C_PostInterruptKeyDirect();
            return;
          case 2:
            UnitCombatLog_C_PostInterruptKeyDirect();
            return;
          case 3:
            UnitCombatLog_C_PostInterruptKeyDirect();
            return;
          case 4:
            UnitCombatLog_C_PostInterruptKeyDirect();
            return;
          case 5:
          case 6:
            UnitCombatLog_C_PostInterruptKeyDirect();
            return;
          case 7:
            UnitCombatLog_C_PostInterruptKeyDirect();
            return;
          default:
            UnitCombatLog_C_PostInterruptKeyDirect();
            return;
          case 9:
            UnitCombatLog_C_PostInterruptKeyDirect();
            return;
          }
        }
      }
    }
  }
  return;
}

