
void __fastcall Player_C_SetGuildRecruitmentMode(int param_1)

{
  DAT_00843608 = param_1;
  if (param_1 == 1) {
    Player_C_AutoGuildRecruitment();
    return;
  }
  return;
}

