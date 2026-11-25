
void __fastcall SpellBookSkillInfo_Free(int param_1)

{
  if (*(int *)(param_1 + 8) != 0) {
    SMem3_FreeLockedAlways1(*(int *)(param_1 + 8),s__PAUSpellBookSkillInfo___0084683c,0xfffffffe,0);
  }
  return;
}

