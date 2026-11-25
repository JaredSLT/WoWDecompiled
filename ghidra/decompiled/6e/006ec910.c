
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall SpellVisual_StoreDurationKeys(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = Spell_C_GetDuration(0);
  _DAT_00cee8d4 = *param_1;
  iVar2 = thunk_ServerLink_TruncTickOrTsc();
  _DAT_00cee8d8 = iVar2;
  iVar3 = TheTruncateItCalls();
  _DAT_00cee8dc = iVar3 + iVar2;
  _DAT_00cee8e0 = iVar2 + iVar1;
  _DAT_00cee8e4 = iVar2 + iVar1 + 100;
  return;
}

