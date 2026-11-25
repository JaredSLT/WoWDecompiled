
void __fastcall SkillTypeInfo_FreeArray(int param_1)

{
  if (*(int *)(param_1 + 8) != 0) {
    SMem3_FreeLockedAlways1(*(int *)(param_1 + 8),s__PAUSkillTypeInfo___00849e70,0xfffffffe,0);
  }
  return;
}

