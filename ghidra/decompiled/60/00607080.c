
void __fastcall Unit_NameplateReactionIfE60(int param_1)

{
  Unit_OrField18_Bit2();
  if (*(int *)(param_1 + 0xe60) != 0) {
    Nameplate_SetReactionColor(param_1);
  }
  return;
}

