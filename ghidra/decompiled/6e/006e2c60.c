
void __fastcall
SPELLHISTORY_PushItemScaledTimes(undefined4 param_1,int param_2,undefined4 param_3,int param_4,int param_5,
            undefined4 param_6,undefined4 param_7)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 local_38;
  undefined4 local_34;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  
  local_30 = param_2;
  local_20 = thunk_ServerLink_TruncTickOrTsc();
  iVar2 = 0;
  iVar3 = 0;
  local_18 = 0;
  local_2c = 0;
  local_28 = 0;
  if (((-1 < local_24) && (local_24 <= DAT_00c0d78c)) &&
     (local_1c = *(int *)(DAT_00c0d788 + local_24 * 4), local_1c != 0)) {
    local_14 = 0;
    if (local_30 != 0) {
      local_38 = 0;
      local_34 = 0;
      local_14 = ItemStats_GetOrQuery(local_30,&local_38,0,0,0);
      if (local_14 != 0) {
        piVar1 = (int *)(local_14 + 0x11c);
        do {
          if (*piVar1 == local_24) {
            if (iVar2 < 5) goto LAB_006e2d18;
            break;
          }
          iVar2 = iVar2 + 1;
          piVar1 = piVar1 + 1;
        } while (iVar2 < 5);
        local_14 = 0;
      }
    }
LAB_006e2d18:
    if (0 < param_4) {
      if ((local_14 == 0) || (local_18 = *(int *)(local_14 + 0x158 + iVar2 * 4), local_18 < 0)) {
        local_18 = *(int *)(local_1c + 0x4c);
      }
      if (local_18 <= param_4) {
        local_18 = param_4;
      }
      GetSpellModifiers_ScaleIntDiv100(0xb);
      iVar3 = (local_20 - local_18) + param_4;
    }
    if (0 < param_5) {
      if ((local_14 == 0) || (iVar2 = *(int *)(local_14 + 0x180 + iVar2 * 4), iVar2 < 0)) {
        local_1c = *(int *)(local_1c + 0x50);
        Spell_C_ModRecoveryTime(param_7);
        iVar2 = local_1c;
      }
      local_28 = iVar2;
      if (iVar2 <= param_5) {
        local_28 = param_5;
      }
      local_2c = (local_20 - local_28) + param_5;
    }
    SPELLHISTORY_PushOrReuse(local_24,local_30,iVar3,local_18,param_3,local_2c,local_28,param_6,0,0);
  }
  return;
}

