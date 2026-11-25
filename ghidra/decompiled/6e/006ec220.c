
void __fastcall Spell_C_PlaySpellCastVisual(int param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  int iVar2;
  char cVar3;
  int iVar4;
  undefined1 local_48 [64];
  int local_8;
  
  if ((param_3 == 0) || (puVar1 = *(undefined4 **)(param_3 + 8), ((uint)puVar1[2] >> 3 & 1) == 0)) {
    return;
  }
  local_8 = param_2;
  UnitCombatLog_C_LogSpellCastStart(*puVar1,puVar1[1]);
  if ((-1 < param_1) &&
     ((param_1 <= DAT_00c0d78c && (iVar2 = *(int *)(DAT_00c0d788 + param_1 * 4), iVar2 != 0)))) {
    SpellVisual_ReturnArg();
    iVar4 = Unit_C_FillSpellVisual64(iVar2,local_48);
    if (iVar4 != 0) {
      Unit_C_SetSpellVisualId(param_1);
      iVar4 = *(int *)(iVar4 + 4);
      if (((-1 < iVar4) && (iVar4 <= DAT_00c0d750)) &&
         (iVar4 = *(int *)(DAT_00c0d74c + iVar4 * 4), iVar4 != 0)) {
        Unit_C_PlaySpellVisualKit(iVar2,iVar4,4,0);
      }
      cVar3 = Unit_C_IsActivePlayer();
      if (((cVar3 != '\0') && ((*(uint *)(iVar2 + 0x18) & 0x400000) != 0)) &&
         (((*(byte *)(local_8 + 0x14) & 2) != 0 &&
          (*(int *)(local_8 + 0x18) != 0 || *(int *)(local_8 + 0x1c) != 0)))) {
        Unit_C_BeginInteraction(local_8 + 0x18,0);
      }
      RetOnly_197();
      return;
    }
    HText_FormatOrError57(1,2,s_SPELLVISUALIDNOTFOUND__d_008642c4);
    RetOnly_197();
    return;
  }
  HText_FormatOrError57(1,2,s_NOSPELLIDFOUND__d_0085fa24,param_1);
  return;
}

