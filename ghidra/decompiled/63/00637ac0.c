
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall Player_C_LogRestedXp(int param_1,int param_2,int param_3,int param_4,undefined4 param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined *puVar5;
  uint uVar6;
  undefined8 uVar7;
  undefined1 *puVar8;
  char *pcVar9;
  undefined4 uVar10;
  undefined1 local_12c [256];
  undefined1 local_2c [32];
  int local_c;
  int local_8;
  
  local_c = param_1;
  local_8 = param_2;
  if ((param_1 == 0) || (param_3 != 0)) {
    UnitCombatLogXP_C_PostXpGainText(param_5);
  }
  else {
    uVar10 = 0x90;
    uVar7 = TheActivePlayerGetter(0x90);
    iVar1 = TheTypedLookup(uVar7,uVar10);
    if (iVar1 != 0) {
      uVar6 = (uint)*(byte *)(*(int *)(iVar1 + 0xe68) + 0x1b);
      if ((((DAT_00c0dd7c < (int)uVar6) || (iVar1 = *(int *)(DAT_00c0dd78 + uVar6 * 4), iVar1 == 0))
          || (ABS(*(float *)(iVar1 + 8)) < _DAT_008029d4)) ||
         (ABS(*(float *)(iVar1 + 8) - _DAT_007ff9d8) < _DAT_008029d4)) {
        UnitCombatLogXP_C_PostXpGainText(param_5);
        return;
      }
      iVar2 = TheTruncateItCalls();
      if (iVar2 == param_4) {
        SStr_CopyCapped(local_12c,*(undefined4 *)(&DAT_00864330 + uVar6 * 4),0x100);
      }
      else {
        if (iVar2 < param_4) {
          uVar10 = *(undefined4 *)(&DAT_00864330 + uVar6 * 4);
          pcVar9 = s__s_GROUP_00864424;
        }
        else {
          uVar10 = *(undefined4 *)(&DAT_00864330 + uVar6 * 4);
          pcVar9 = s__s_RAID_0086441c;
        }
        SStr_PrintfVaStack(local_12c,0x100,pcVar9,uVar10);
      }
      iVar3 = FrameScript_GetText(0);
      if (iVar3 != 0) {
        puVar5 = &DAT_00864418;
        if (local_8 - param_4 < 0) {
          puVar5 = &DAT_00882748;
        }
        SStr_PrintfVaStack(local_2c,0x20,&DAT_008433e8,puVar5,local_8 - param_4);
        if (iVar2 != param_4) {
          uVar6 = param_4 - iVar2 >> 0x1f;
          iVar2 = (param_4 - iVar2 ^ uVar6) - uVar6;
          uVar10 = *(undefined4 *)(iVar1 + 0x14 + DAT_00c0e080 * 4);
          puVar8 = local_2c;
          iVar1 = local_8;
          uVar4 = Object_C_GetNameOrUnknown(0);
          UnitCombatLog_C_PostUnlessType5e(0x2d,iVar3,uVar4,iVar1,puVar8,uVar10,iVar2);
          return;
        }
        uVar10 = *(undefined4 *)(iVar1 + 0x14 + DAT_00c0e080 * 4);
        puVar8 = local_2c;
        iVar1 = local_8;
        uVar4 = Object_C_GetNameOrUnknown(0);
        UnitCombatLog_C_PostUnlessType5e(0x2d,iVar3,uVar4,iVar1,puVar8,uVar10);
        return;
      }
      UnitCombatLog_C_WarnStringfileMiss();
      return;
    }
  }
  return;
}

